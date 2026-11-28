/*
 * XREFs of ?GetNotesAppId@NotesManager@@EEAAJPEAPEAG@Z @ 0x1802B3540
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180118338 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall NotesManager::GetNotesAppId(NotesManager *this, unsigned __int16 **a2)
{
  _QWORD *v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 328);
  *a2 = 0LL;
  if ( *v2 && *(_WORD *)*v2 )
  {
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(v2, a2);
    if ( v3 >= 0 )
      return 0LL;
    v4 = 3033LL;
  }
  else
  {
    v3 = -2147418113;
    v4 = 3031LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
