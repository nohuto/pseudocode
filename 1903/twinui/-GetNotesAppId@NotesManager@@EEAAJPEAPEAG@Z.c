/*
 * XREFs of ?GetNotesAppId@NotesManager@@EEAAJPEAPEAG@Z @ 0x1802E0F70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800AD050 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall NotesManager::GetNotesAppId(NotesManager *this, wchar_t **appId)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_m_presentationTokenLock; // rcx
  HRESULT v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_m_presentationTokenLock = (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->m_presentationTokenLock;
  *appId = 0LL;
  if ( p_m_presentationTokenLock->_pszStringData && *p_m_presentationTokenLock->_pszStringData )
  {
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           p_m_presentationTokenLock,
           appId);
    if ( v3 >= 0 )
      return 0LL;
    v4 = 3022;
  }
  else
  {
    v3 = -2147418113;
    v4 = 3020;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v3);
  return (unsigned int)v3;
}
