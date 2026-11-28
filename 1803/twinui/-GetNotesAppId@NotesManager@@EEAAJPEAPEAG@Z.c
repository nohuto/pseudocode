/*
 * XREFs of ?GetNotesAppId@NotesManager@@EEAAJPEAPEAG@Z @ 0x18025A750
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180095F5C (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall NotesManager::GetNotesAppId(NotesManager *this, unsigned __int16 **a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (__int64 *)((char *)this + 288);
  *a2 = 0LL;
  if ( *v4 && *(_WORD *)*v4 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(v4, a2, a3, a4);
    if ( v5 >= 0 )
      return 0LL;
    v6 = 2779LL;
  }
  else
  {
    v5 = -2147418113;
    v6 = 2777LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
