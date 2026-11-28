/*
 * XREFs of _anonymous_namespace_::CreateQuickNoteUri @ 0x180435F4C
 * Callers:
 *     ?DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0_N@Z @ 0x180436328 (-DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@.c)
 *     ?DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804363DC (-DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Inte_ea_1804363DC.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _anonymous_namespace_::CreateUri @ 0x1804360D8 (_anonymous_namespace_--CreateUri.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::CreateQuickNoteUri(__int64 a1, char a2, __int64 a3)
{
  const wchar_t *v4; // r9
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int Uri; // eax
  unsigned __int16 *v11[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  memset(v11, 0, 24);
  v4 = L"://quicknote?onOpen=inking;context=aboveLock";
  if ( !a2 )
    v4 = L"://quicknote?onOpen=inking";
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         v11,
         (size_t *)L"%s%s",
         a1,
         v4,
         -2LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36,
      (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
      (const char *)(unsigned int)v5);
    v7 = v6;
    v8 = 81LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
      (const char *)v7);
    goto LABEL_8;
  }
  Uri = anonymous_namespace_::CreateUri(v11[0], a3);
  v6 = Uri;
  if ( Uri < 0 )
  {
    v7 = (unsigned int)Uri;
    v8 = 82LL;
    goto LABEL_7;
  }
LABEL_8:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
  return v6;
}
