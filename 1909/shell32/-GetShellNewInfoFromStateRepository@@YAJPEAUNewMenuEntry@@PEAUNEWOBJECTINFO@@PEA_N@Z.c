/*
 * XREFs of ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x18049E41C
 * Callers:
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x18049D4EC (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800AAF04 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 *     ?ConstructPathToTemplateFile@@YAJPEAUNewMenuEntry@@PEAG_K@Z @ 0x18049CDF0 (-ConstructPathToTemplateFile@@YAJPEAUNewMenuEntry@@PEAG_K@Z.c)
 *     ?GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z @ 0x18049E11C (-GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z.c)
 *     ?TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEBGPEAPEAG@Z @ 0x1804A0D48 (-TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEBGPEAPEAG@Z.c)
 *     ?_IsPermittedNewMenuExtension@@YAHPEBG@Z @ 0x1804A4030 (-_IsPermittedNewMenuExtension@@YAHPEBG@Z.c)
 */

__int64 __fastcall GetShellNewInfoFromStateRepository(struct NewMenuEntry *a1, struct NEWOBJECTINFO *a2, bool *a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  _WORD *v9; // rax
  const unsigned __int16 *v10; // rdx
  int ItemTypeTextForNewFile; // eax
  __int64 v12; // rdx
  _BYTE Src[2224]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v14; // [rsp+8D0h] [rbp+7D0h] BYREF
  __int64 v15; // [rsp+8D8h] [rbp+7D8h]
  __int64 v16; // [rsp+8E0h] [rbp+7E0h]
  wil::details::in1diag3 *retaddr; // [rsp+928h] [rbp+828h]

  memset_0(Src, 0, sizeof(Src));
  memcpy_0(a2, Src, 0x8B0uLL);
  *a3 = 0;
  if ( (unsigned int)_IsPermittedNewMenuExtension(*(LPCWSTR *)a1) )
  {
    v6 = StringCchCopyW((char *)a2 + 1708, 255LL, *(char **)a1);
    if ( v6 < 0 )
    {
      v7 = 282LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
    v6 = ConstructPathToTemplateFile(a1, (unsigned __int16 *)a2 + 594);
    if ( v6 < 0 )
    {
      v7 = 285LL;
      goto LABEL_4;
    }
    v9 = (_WORD *)*((_QWORD *)a1 + 1);
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    if ( v9 && *v9 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v10 = (const unsigned __int16 *)*((_QWORD *)a1 + 1);
      v15 = -1LL;
      v16 = -1LL;
      ItemTypeTextForNewFile = TryDisplayNameAsResource(a1, v10, &v14);
      v6 = ItemTypeTextForNewFile;
      if ( ItemTypeTextForNewFile < 0 )
      {
        v12 = 294LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)ItemTypeTextForNewFile);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
        return (unsigned int)v6;
      }
      if ( !v14 )
      {
        ItemTypeTextForNewFile = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                   (__int64)&v14,
                                   *((_QWORD *)a1 + 1),
                                   0xFFFFFFFFFFFFFFFFuLL);
        v6 = ItemTypeTextForNewFile;
        if ( ItemTypeTextForNewFile < 0 )
        {
          v12 = 299LL;
          goto LABEL_19;
        }
      }
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      ItemTypeTextForNewFile = GetItemTypeTextForNewFile((PCWSTR)a2 + 594, &v14);
      v6 = ItemTypeTextForNewFile;
      if ( ItemTypeTextForNewFile < 0 )
      {
        v12 = 307LL;
        goto LABEL_19;
      }
    }
    ItemTypeTextForNewFile = StringCchCopyW((char *)a2 + 20, 64LL, (char *)v14);
    v6 = ItemTypeTextForNewFile;
    if ( ItemTypeTextForNewFile < 0 )
    {
      v12 = 310LL;
      goto LABEL_19;
    }
    *a3 = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  }
  return 0LL;
}
