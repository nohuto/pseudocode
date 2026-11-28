/*
 * XREFs of ?GetThisModuleHandle@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@KAJPEAPEAUHINSTANCE__@@@Z @ 0x180210EB0
 * Callers:
 *     ?STRAPI_LoadFromResource@@YAJIPEAPEAG@Z @ 0x180210F44 (-STRAPI_LoadFromResource@@YAJIPEAPEAG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008C2B0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008C324 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::GetThisModuleHandle(_QWORD *a1)
{
  PVOID AllocationBase; // rax
  unsigned int v2; // ebx
  signed int LastError; // eax
  _MEMORY_BASIC_INFORMATION Buffer; // [rsp+20h] [rbp-38h] BYREF

  AllocationBase = (PVOID)CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::g_hThisModule;
  v2 = 0;
  if ( CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::g_hThisModule )
    goto LABEL_9;
  if ( VirtualQuery(
         CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::GetThisModuleHandle,
         &Buffer,
         0x30uLL) )
  {
    AllocationBase = Buffer.AllocationBase;
    CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::g_hThisModule = (__int64)Buffer.AllocationBase;
LABEL_9:
    *a1 = AllocationBase;
    goto LABEL_10;
  }
  LastError = GetLastError();
  if ( LastError )
  {
    v2 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v2 = LastError;
  }
  else
  {
    v2 = -2147467259;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v2);
LABEL_10:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
