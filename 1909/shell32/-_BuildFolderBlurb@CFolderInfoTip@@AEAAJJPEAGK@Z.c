/*
 * XREFs of ?_BuildFolderBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x180382950
 * Callers:
 *     ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z @ 0x180382BFC (-_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800A8F3C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801F3C18 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18024EAD4 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 */

__int64 __fastcall CFolderInfoTip::_BuildFolderBlurb(HINSTANCE *this, __int64 a2, char *a3)
{
  HINSTANCE v5; // rax
  int v6; // eax
  unsigned __int16 *v7; // r8
  int v8; // r9d
  int v9; // eax
  unsigned __int16 *v11; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+28h] [rbp-B0h]
  __int64 v13; // [rsp+30h] [rbp-A8h]
  WCHAR Buffer[64]; // [rsp+40h] [rbp-98h] BYREF

  *(_WORD *)a3 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( *((_DWORD *)this + 18) )
  {
    v5 = Shell32Instance::get(this + 43);
    LoadStringW(v5, 0x2928u, Buffer, 64);
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
           (__int64)&v11,
           Buffer,
           this + 27);
    v7 = v11;
    v8 = v6;
  }
  else
  {
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           (LPVOID *)&v11,
           0LL);
    v7 = v11;
    v8 = v9;
    if ( v9 >= 0 )
    {
      v12 = 0LL;
      *v11 = 0;
    }
  }
  if ( v8 >= 0 )
    StringCchCopyW(a3, 128LL, (char *)v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return 0LL;
}
