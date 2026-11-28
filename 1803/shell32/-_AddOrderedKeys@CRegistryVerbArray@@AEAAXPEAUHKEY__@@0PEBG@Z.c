/*
 * XREFs of ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z @ 0x18003F258
 * Callers:
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x18003F094 (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z @ 0x18003F164 (-_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800625A4 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

void __fastcall CRegistryVerbArray::_AddOrderedKeys(
        CRegistryVerbArray *this,
        HKEY hKey,
        HKEY a3,
        const unsigned __int16 *a4)
{
  WCHAR *v8; // rbx
  WCHAR v9; // ax
  int v10; // eax
  WCHAR *v11; // rdi
  LONG cbData[4]; // [rsp+20h] [rbp-388h] BYREF
  _BYTE v13[16]; // [rsp+30h] [rbp-378h] BYREF
  unsigned __int16 v14[88]; // [rsp+40h] [rbp-368h] BYREF
  WCHAR Data[320]; // [rsp+F0h] [rbp-2B8h] BYREF

  memset_0(v13, 0, 0xC0uLL);
  cbData[0] = 640;
  Data[0] = 0;
  RegQueryValueW(hKey, 0LL, Data, cbData);
  if ( Data[0] )
  {
    *((_DWORD *)this + 6) = 2;
  }
  else if ( a4 )
  {
    StringCchCopyW(Data, 0x140uLL, a4);
  }
  v8 = Data;
  do
  {
    v9 = *v8;
    if ( !*v8 )
      break;
    while ( v9 == 32 || v9 == 44 )
      v9 = *++v8;
    if ( v9 )
    {
      v10 = StrCSpnW(v8, L" ,");
      v11 = &v8[v10];
      StringCchCopyNW(v14, 0x40uLL, v8, v10);
      if ( (unsigned int)CRegistryVerbArray::_AppendItem(this, a3, (struct REGISTRY_VERB_ITEM *)v13) )
        *((_DWORD *)this + 6) = 1;
      v8 = v11;
    }
  }
  while ( v8 );
}
