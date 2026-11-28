/*
 * XREFs of RtlStringCchCopyW @ 0x18006F6C0
 * Callers:
 *     AslpEnvResolveVars @ 0x18006E804 (AslpEnvResolveVars.c)
 *     AslStringDuplicate @ 0x18006F5AC (AslStringDuplicate.c)
 * Callees:
 *     RtlStringCopyWorkerW @ 0x18006F704 (RtlStringCopyWorkerW.c)
 */

__int64 RtlStringCchCopyW(_WORD *a1, __int64 a2, __int64 a3, ...)
{
  int v3; // r9d

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -1073741811;
  if ( v3 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)RtlStringCopyWorkerW(a1, a2, a3, a3);
  }
  return (unsigned int)v3;
}
