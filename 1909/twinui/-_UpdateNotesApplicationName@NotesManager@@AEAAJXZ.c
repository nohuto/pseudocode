/*
 * XREFs of ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ @ 0x18004891C
 * Callers:
 *     ?RuntimeClassInitialize@NotesManager@@QEAAJXZ @ 0x180046BF0 (-RuntimeClassInitialize@NotesManager@@QEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001C068 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180047FF0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     _anonymous_namespace_::UpdateTitleBarRegistry @ 0x180048078 (_anonymous_namespace_--UpdateTitleBarRegistry.c)
 *     ??1UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAA@XZ @ 0x180048244 (--1UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180048594 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?StartActivity@UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAAXXZ @ 0x180048714 (-StartActivity@UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_UpdateNotesApplicationName(NotesManager *this)
{
  _WORD **v2; // rsi
  _WORD *v3; // rax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // edi
  _WORD *v7; // rcx
  int updated; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  _QWORD v12[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"UpdateNotesApplicationName");
  v12[0] = &NotesManagerTraceLogging::UpdateNotesApplicationName::`vftable';
  NotesManagerTraceLogging::UpdateNotesApplicationName::StartActivity((NotesManagerTraceLogging::UpdateNotesApplicationName *)v12);
  v2 = (_WORD **)((char *)this + 456);
  v3 = (_WORD *)*((_QWORD *)this + 57);
  v4 = 0;
  if ( v3 )
    *v3 = 0;
  *((_QWORD *)this + 58) = 0LL;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)this + 456,
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
         (__int64)L"NotesApp");
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = (unsigned int)v5;
    v11 = 4389LL;
    goto LABEL_11;
  }
  v7 = *v2;
  if ( !*v2 || !*v7 )
  {
    v6 = -2147418113;
    v10 = 2147549183LL;
    v11 = 4391LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v10);
    v4 = v6;
    goto LABEL_9;
  }
  if ( !*((_BYTE *)this + 672) )
  {
    updated = anonymous_namespace_::UpdateTitleBarRegistry((__int64)v7);
    v6 = updated;
    if ( updated < 0 )
    {
      v10 = (unsigned int)updated;
      v11 = 4396LL;
      goto LABEL_11;
    }
  }
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v12);
LABEL_9:
  NotesManagerTraceLogging::UpdateNotesApplicationName::~UpdateNotesApplicationName((NotesManagerTraceLogging::UpdateNotesApplicationName *)v12);
  return v4;
}
