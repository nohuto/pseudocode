/*
 * XREFs of PciArbiter_ScoreRequirement @ 0x1C004CEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciArbiter_ScoreRequirement(struct _IO_RESOURCE_DESCRIPTOR *a1)
{
  ULONGLONG v2; // rax
  ULONGLONG QuadPart; // rcx
  ULONGLONG Length; // r9
  ULONGLONG TargetedProcessors; // rax
  ULONGLONG v6; // r8
  __int64 v7; // rdx
  unsigned int v8; // ecx
  __int64 v9; // rax
  unsigned __int8 v10; // dl
  __int64 result; // rax
  ULONGLONG MaximumAddress; // [rsp+30h] [rbp+8h] BYREF
  ULONGLONG MinimumAddress; // [rsp+38h] [rbp+10h] BYREF
  ULONGLONG Alignment; // [rsp+40h] [rbp+18h] BYREF

  if ( a1->Type == 6 )
  {
    v6 = a1->u.Port.Alignment;
    Length = a1->u.Port.Length;
    QuadPart = a1->u.Port.MinimumAddress.QuadPart;
    TargetedProcessors = a1->u.Interrupt.TargetedProcessors;
  }
  else
  {
    v2 = RtlIoDecodeMemIoResource(a1, &Alignment, &MinimumAddress, &MaximumAddress);
    QuadPart = MinimumAddress;
    Length = v2;
    TargetedProcessors = MaximumAddress;
    v6 = Alignment;
  }
  if ( !v6 )
    v6 = 1LL;
  v7 = ~(v6 - 1) & (v6 + QuadPart - 1);
  v8 = 7;
  MaximumAddress = (TargetedProcessors - v7 - Length + 1) / v6 + 1;
  v9 = 7LL;
  while ( 1 )
  {
    v10 = *((_BYTE *)&MaximumAddress + v9);
    if ( v10 )
      break;
    --v8;
    if ( --v9 < 0 )
      goto LABEL_10;
  }
  v8 = (v10 + 256) << v8;
LABEL_10:
  result = v8 - 256;
  if ( (a1->Option & 9) == 0 )
    return v8;
  return result;
}
