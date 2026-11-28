/*
 * XREFs of ?IsPublisherIdFromAumidValidForType@@YAJPEBG0PEAH@Z @ 0x180122070
 * Callers:
 *     ?IsPublisherValid@CAssocHandler@@QEAAJPEAH@Z @ 0x18012258C (-IsPublisherValid@CAssocHandler@@QEAAJPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18012138C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$_Optional_construct_base@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAA@XZ @ 0x1801217B4 (--1-$_Optional_construct_base@$$CBV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ?TryGetPublisherIds@PublisherProtection@@YA?AV?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@PEBG@Z @ 0x180122744 (-TryGetPublisherIds@PublisherProtection@@YA-AV-$optional@$$CBV-$vector@V-$basic_string@GU-$char_.c)
 *     ?value@?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEGAAAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@XZ @ 0x1801237AC (-value@-$optional@$$CBV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1801EE9C0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18020DDC0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsPublisherIdFromAumidValidForType(
        PCWSTR applicationUserModelId,
        const unsigned __int16 *a2,
        int *a3)
{
  unsigned int v5; // ebx
  LONG v6; // eax
  bool v7; // sf
  unsigned int v8; // eax
  __int64 *v9; // rax
  __int64 v10; // r14
  __int64 i; // rdi
  const WCHAR *v12; // rcx
  unsigned int packageRelativeApplicationId; // [rsp+20h] [rbp-E0h]
  UINT32 packageRelativeApplicationIdLength; // [rsp+30h] [rbp-D0h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+34h] [rbp-CCh] BYREF
  UINT32 packagePublisherIdLength; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 packageNameLength; // [rsp+3Ch] [rbp-C4h] BYREF
  LPCWCH lpString1[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v20[32]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR packagePublisherId[16]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR packageName[56]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR v24[72]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v5 = 0;
  *a3 = 0;
  PublisherProtection::TryGetPublisherIds(v20, a2);
  if ( v20[24] )
  {
    packageFamilyNameLength = 65;
    packageRelativeApplicationIdLength = 66;
    v6 = ParseApplicationUserModelId(
           applicationUserModelId,
           &packageFamilyNameLength,
           packageFamilyName,
           &packageRelativeApplicationIdLength,
           v24);
    v7 = v6 < 0;
    if ( v6 > 0 )
      v7 = 1;
    if ( !v7 )
    {
      packageNameLength = 51;
      packagePublisherIdLength = 14;
      v8 = PackageNameAndPublisherIdFromFamilyName(
             packageFamilyName,
             &packageNameLength,
             packageName,
             &packagePublisherIdLength,
             packagePublisherId);
      if ( v8 )
      {
        v5 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x1E7,
               (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
               (const char *)v8,
               packageRelativeApplicationId);
      }
      else
      {
        v9 = (__int64 *)std::optional<std::vector<std::wstring> const>::value(v20);
        v10 = v9[1];
        for ( i = *v9; i != v10; i += 32LL )
        {
          std::wstring::wstring(lpString1, i);
          v12 = (const WCHAR *)lpString1;
          if ( lpString1[3] >= (LPCWCH)8 )
            v12 = lpString1[0];
          if ( CompareStringOrdinal(v12, -1, packagePublisherId, -1, 0) == 2 )
            *a3 = 1;
          std::wstring::~wstring(lpString1);
        }
      }
    }
  }
  else
  {
    *a3 = 1;
  }
  std::_Optional_construct_base<std::vector<std::wstring> const>::~_Optional_construct_base<std::vector<std::wstring> const>((__int64)v20);
  return v5;
}
