/*
 * XREFs of PciArbiter_ScoreRequirement @ 0x1C0052950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciArbiter_ScoreRequirement(struct _IO_RESOURCE_DESCRIPTOR *a1)
{
  bool v2; // zf
  ULONGLONG v3; // rax
  ULONGLONG QuadPart; // rcx
  ULONGLONG Length; // r9
  ULONGLONG TargetedProcessors; // rax
  ULONGLONG v7; // r8
  __int64 v8; // rdx
  unsigned int v9; // ecx
  __int64 v10; // rax
  int v11; // edx
  __int64 result; // rax
  ULONGLONG MinimumAddress; // [rsp+30h] [rbp+8h] BYREF
  ULONGLONG MaximumAddress; // [rsp+38h] [rbp+10h] BYREF
  ULONGLONG Alignment; // [rsp+40h] [rbp+18h] BYREF

  v2 = a1->Type == 6;
  MinimumAddress = 0LL;
  MaximumAddress = 0LL;
  Alignment = 0LL;
  if ( v2 )
  {
    v7 = a1->u.Port.Alignment;
    Length = a1->u.Port.Length;
    QuadPart = a1->u.Port.MinimumAddress.QuadPart;
    TargetedProcessors = a1->u.Interrupt.TargetedProcessors;
  }
  else
  {
    v3 = RtlIoDecodeMemIoResource(a1, &Alignment, &MinimumAddress, &MaximumAddress);
    QuadPart = MinimumAddress;
    Length = v3;
    TargetedProcessors = MaximumAddress;
    v7 = Alignment;
  }
  if ( !v7 )
    v7 = 1LL;
  v8 = ~(v7 - 1) & (v7 + QuadPart - 1);
  v9 = 7;
  MinimumAddress = (TargetedProcessors - v8 - Length + 1) / v7 + 1;
  v10 = 7LL;
  while ( 1 )
  {
    v11 = *((unsigned __int8 *)&MinimumAddress + v10);
    if ( (_BYTE)v11 )
      break;
    --v9;
    if ( --v10 < 0 )
      goto LABEL_10;
  }
  v9 = (v11 + 256) << v9;
LABEL_10:
  result = v9 - 256;
  if ( (a1->Option & 9) == 0 )
    return v9;
  return result;
}
