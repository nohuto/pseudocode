/*
 * XREFs of ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ @ 0x18002BD6C
 * Callers:
 *     ?RuntimeClassInitialize@NotesManager@@QEAAJXZ @ 0x18002B92C (-RuntimeClassInitialize@NotesManager@@QEAAJXZ.c)
 * Callees:
 *     ??1UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAA@XZ @ 0x18002BEC4 (--1UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAAXXZ @ 0x18002BFB4 (-StartActivity@UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     _anonymous_namespace_::UpdateTitleBarRegistry @ 0x18002C17C (_anonymous_namespace_--UpdateTitleBarRegistry.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18002C31C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180046C88 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_UpdateNotesApplicationName(NotesManager *this, __int64 a2, bool a3)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_m_applicationName; // rsi
  wchar_t *pszStringData; // rax
  unsigned int v6; // ebx
  int v7; // eax
  HRESULT v8; // edx
  int v9; // edi
  const wchar_t *v10; // rcx
  int updated; // eax
  HRESULT v13; // r9d
  unsigned int v14; // edx
  NotesManagerTraceLogging::UpdateNotesApplicationName activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "UpdateNotesApplicationName",
    a3);
  activity.__vftable = (NotesManagerTraceLogging::UpdateNotesApplicationName_vtbl *)NotesManagerTraceLogging::UpdateNotesApplicationName::`vftable';
  NotesManagerTraceLogging::UpdateNotesApplicationName::StartActivity(&activity);
  p_m_applicationName = &this->m_applicationName;
  pszStringData = this->m_applicationName._pszStringData;
  v6 = 0;
  if ( pszStringData )
    *pszStringData = 0;
  this->m_applicationName._cchStringData = 0LL;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         &this->m_applicationName,
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
         L"NotesApp");
  v9 = v7;
  if ( v7 < 0 )
  {
    v13 = v7;
    v14 = 4389;
    goto LABEL_11;
  }
  v10 = p_m_applicationName->_pszStringData;
  if ( !p_m_applicationName->_pszStringData || !*v10 )
  {
    v9 = -2147418113;
    v13 = -2147418113;
    v14 = 4391;
LABEL_11:
    wil::details::in1diag3::Return_Hr(retaddr, v14, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v13);
    v6 = v9;
    goto LABEL_9;
  }
  if ( !this->m_willStickyNotesBeUsingNewApis )
  {
    updated = anonymous_namespace_::UpdateTitleBarRegistry(v10);
    v9 = updated;
    if ( updated < 0 )
    {
      v13 = updated;
      v14 = 4396;
      goto LABEL_11;
    }
  }
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v8);
LABEL_9:
  NotesManagerTraceLogging::UpdateNotesApplicationName::~UpdateNotesApplicationName(&activity);
  return v6;
}
