/*
 * XREFs of ?STRAPI_LoadFromResource@@YAJIPEAPEAG@Z @ 0x180210F44
 * Callers:
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x180210944 (-LogError@CProviderUtils@@SAXJI@Z.c)
 * Callees:
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x18008C128 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008C2B0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008C324 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetThisModuleHandle@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@KAJPEAPEAUHINSTANCE__@@@Z @ 0x180210EB0 (-GetThisModuleHandle@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@KAJPEAPEAUHINSTA.c)
 */

__int64 __fastcall STRAPI_LoadFromResource(unsigned __int16 a1, unsigned __int16 **a2)
{
  int ThisModuleHandle; // eax
  signed int v5; // ebx
  int v6; // ecx
  HRSRC Resource; // rax
  signed int LastError; // eax
  int v9; // ecx
  HGLOBAL v10; // rax
  unsigned __int16 *v11; // rax
  __int64 v12; // rdx
  char *v13; // rcx
  int i; // edi
  char *v15; // rcx
  int Internal; // eax
  HMODULE hModule; // [rsp+40h] [rbp+18h] BYREF

  ThisModuleHandle = CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::GetThisModuleHandle(&hModule);
  v5 = ThisModuleHandle;
  if ( ThisModuleHandle < 0 )
  {
    v6 = ThisModuleHandle;
LABEL_18:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
    goto LABEL_19;
  }
  Resource = FindResourceExW(hModule, (LPCWSTR)6, (LPCWSTR)((a1 >> 4) + 1), 0);
  if ( !Resource
    || (v10 = LoadResource(hModule, Resource)) == 0LL
    || (v11 = (unsigned __int16 *)LockResource(v10)) == 0LL )
  {
    LastError = GetLastError();
    if ( LastError )
    {
      v5 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v5 = LastError;
    }
    else
    {
      v5 = -2147467259;
    }
    v9 = v5;
    goto LABEL_15;
  }
  v12 = *v11;
  v13 = (char *)(v11 + 1);
  for ( i = a1 & 0xF; i; --i )
  {
    v15 = &v13[2 * v12];
    v12 = *(unsigned __int16 *)v15;
    v13 = v15 + 2;
  }
  Internal = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v13, v12, a2);
  v5 = Internal;
  if ( Internal < 0 )
  {
    v9 = Internal;
LABEL_15:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  if ( v5 < 0 )
  {
    v6 = v5;
    goto LABEL_18;
  }
LABEL_19:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return (unsigned int)v5;
}
