/*
 * XREFs of ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x1804C4128
 * Callers:
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x1804C3660 (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x180070B20 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180083F88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     ?ConstructPathToTemplateFile@@YAJPEAUNewMenuEntry@@PEAG_K@Z @ 0x1804C2E78 (-ConstructPathToTemplateFile@@YAJPEAUNewMenuEntry@@PEAG_K@Z.c)
 *     ?GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z @ 0x1804C3D00 (-GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z.c)
 *     ?TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEBGPEAPEAG@Z @ 0x1804C684C (-TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEBGPEAPEAG@Z.c)
 *     ?_IsPermittedNewMenuExtension@@YAHPEBG@Z @ 0x1804C9DD4 (-_IsPermittedNewMenuExtension@@YAHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetShellNewInfoFromStateRepository(struct NewMenuEntry *a1, struct NEWOBJECTINFO *a2, bool *a3)
{
  int v6; // edi
  __int64 v7; // rdx
  char *v9; // r8
  _WORD *v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  int ItemTypeTextForNewFile; // eax
  WCHAR *v14; // rbx
  __int64 v15; // rdx
  _BYTE Src[3536]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v17; // [rsp+DF0h] [rbp+CF0h] BYREF
  __int64 v18; // [rsp+DF8h] [rbp+CF8h]
  __int64 v19; // [rsp+E00h] [rbp+D00h]
  LPVOID pv; // [rsp+E08h] [rbp+D08h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E58h] [rbp+D58h]

  memset_0(Src, 0, 0xDC8uLL);
  memcpy_0(a2, Src, 0xDC8uLL);
  *a3 = 0;
  if ( !(unsigned int)_IsPermittedNewMenuExtension(*(LPCWSTR *)a1) )
    return 0LL;
  v6 = StringCchCopyW((char *)a2 + 3016, 255LL, *(char **)a1);
  if ( v6 < 0 )
  {
    v7 = 292LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v9 = (char *)*((_QWORD *)a1 + 4);
  if ( v9 )
  {
    v6 = StringCchCopyW((char *)a2 + 1976, 260LL, v9);
    if ( v6 < 0 )
    {
      v7 = 297LL;
      goto LABEL_4;
    }
    v6 = StringCchCopyW((char *)a2 + 1188, 130LL, *((char **)a1 + 5));
    if ( v6 < 0 )
    {
      v7 = 298LL;
      goto LABEL_4;
    }
    v6 = StringCchCopyW((char *)a2 + 1448, 260LL, *((char **)a1 + 6));
    if ( v6 < 0 )
    {
      v7 = 299LL;
      goto LABEL_4;
    }
    *((_DWORD *)a2 + 492) = *((_DWORD *)a1 + 14);
    *((_DWORD *)a2 + 493) = *((_DWORD *)a1 + 15);
  }
  else
  {
    v6 = ConstructPathToTemplateFile((const unsigned __int16 **)a1, (unsigned __int16 *)a2 + 1248);
    if ( v6 < 0 )
    {
      v7 = 306LL;
      goto LABEL_4;
    }
  }
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v10 = (_WORD *)*((_QWORD *)a1 + 1);
  if ( v10 && *v10 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    v11 = TryDisplayNameAsResource(a1, *((const unsigned __int16 **)a1 + 1), &v17);
    v6 = v11;
    if ( v11 < 0 )
    {
      v12 = 316LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v11);
LABEL_35:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      return (unsigned int)v6;
    }
    if ( !v17 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v17,
              *((const unsigned __int16 **)a1 + 1),
              0xFFFFFFFFFFFFFFFFuLL);
      v6 = v11;
      if ( v11 < 0 )
      {
        v12 = 321LL;
        goto LABEL_34;
      }
    }
    goto LABEL_32;
  }
  if ( *((_QWORD *)a1 + 4) )
  {
    pv = 0LL;
    ItemTypeTextForNewFile = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                               (int *)&pv,
                               L"foo%s",
                               *(_QWORD *)a1);
    v6 = ItemTypeTextForNewFile;
    v14 = (WCHAR *)pv;
    if ( ItemTypeTextForNewFile < 0 )
    {
      v15 = 334LL;
      goto LABEL_28;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    ItemTypeTextForNewFile = GetItemTypeTextForNewFile(v14, &v17);
    v6 = ItemTypeTextForNewFile;
    if ( ItemTypeTextForNewFile < 0 )
    {
      v15 = 335LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)ItemTypeTextForNewFile);
      if ( v14 )
        CoTaskMemFree(v14);
      goto LABEL_35;
    }
    if ( v14 )
      CoTaskMemFree(v14);
  }
  else if ( a2 != (struct NEWOBJECTINFO *)-2496LL )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    v11 = GetItemTypeTextForNewFile((PCWSTR)a2 + 1248, &v17);
    v6 = v11;
    if ( v11 < 0 )
    {
      v12 = 339LL;
      goto LABEL_34;
    }
  }
LABEL_32:
  v11 = StringCchCopyW((char *)a2 + 20, 64LL, (char *)v17);
  v6 = v11;
  if ( v11 < 0 )
  {
    v12 = 343LL;
    goto LABEL_34;
  }
  *a3 = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  return 0LL;
}
