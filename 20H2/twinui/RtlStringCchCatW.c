/*
 * XREFs of RtlStringCchCatW @ 0x180412870
 * Callers:
 *     AslpEnvResolveVars @ 0x18006FCE4 (AslpEnvResolveVars.c)
 * Callees:
 *     RtlStringCopyWorkerW @ 0x180070BE4 (RtlStringCopyWorkerW.c)
 */

__int64 __fastcall RtlStringCchCatW(_WORD *a1, __int64 a2, __int64 a3)
{
  signed int v3; // r9d
  __int64 v5; // rcx
  _WORD *i; // rax
  __int64 v7; // rax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -1073741811;
  if ( v3 < 0 )
    goto LABEL_9;
  v5 = a2;
  for ( i = a1; v5; --v5 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v3 = v5 == 0 ? 0xC000000D : 0;
  if ( v5 )
    v7 = a2 - v5;
  else
LABEL_9:
    v7 = 0LL;
  if ( v3 >= 0 )
    return (unsigned int)RtlStringCopyWorkerW(&a1[v7], a2 - v7, a3, a3);
  return (unsigned int)v3;
}
