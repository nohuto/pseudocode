/*
 * XREFs of ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ @ 0x180074B4C
 * Callers:
 *     ?RuntimeClassInitialize@NotesManager@@QEAAJXZ @ 0x180075170 (-RuntimeClassInitialize@NotesManager@@QEAAJXZ.c)
 * Callees:
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18006180C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows_ea_18006180C.c)
 *     _anonymous_namespace_::UpdateTitleBarRegistry @ 0x180068EB0 (_anonymous_namespace_--UpdateTitleBarRegistry.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A6C18 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?StartActivity@UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAAXXZ @ 0x1800A6F54 (-StartActivity@UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ??1UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAA@XZ @ 0x1800A700C (--1UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_UpdateNotesApplicationName(NotesManager *this, __int64 a2, bool a3)
{
  wchar_t *pszStringData; // rax
  unsigned int v5; // ebx
  HRESULT updated; // eax
  int v7; // edi
  wchar_t *v8; // rax
  HRESULT v9; // edx
  unsigned int v11; // edx
  NotesManagerTraceLogging::UpdateNotesApplicationName activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "UpdateNotesApplicationName",
    a3);
  activity.__vftable = (NotesManagerTraceLogging::UpdateNotesApplicationName_vtbl *)NotesManagerTraceLogging::UpdateNotesApplicationName::`vftable';
  NotesManagerTraceLogging::UpdateNotesApplicationName::StartActivity(&activity);
  pszStringData = this->m_applicationName._pszStringData;
  v5 = 0;
  if ( pszStringData )
    *pszStringData = 0;
  this->m_applicationName._cchStringData = 0LL;
  updated = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              &this->m_applicationName,
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
              L"NotesApp");
  v7 = updated;
  if ( updated < 0 )
  {
    v11 = 3995;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      updated);
LABEL_13:
    v5 = v7;
    goto LABEL_8;
  }
  v8 = this->m_applicationName._pszStringData;
  if ( !v8 || !*v8 )
  {
    v7 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xF9Du,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
    goto LABEL_13;
  }
  updated = anonymous_namespace_::UpdateTitleBarRegistry(this->m_applicationName._pszStringData);
  v7 = updated;
  if ( updated < 0 )
  {
    v11 = 3998;
    goto LABEL_11;
  }
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v9);
LABEL_8:
  NotesManagerTraceLogging::UpdateNotesApplicationName::~UpdateNotesApplicationName(&activity);
  return v5;
}
