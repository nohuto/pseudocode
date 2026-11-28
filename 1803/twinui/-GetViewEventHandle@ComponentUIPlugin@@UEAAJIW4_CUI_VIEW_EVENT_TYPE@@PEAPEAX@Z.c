/*
 * XREFs of ?GetViewEventHandle@ComponentUIPlugin@@UEAAJIW4_CUI_VIEW_EVENT_TYPE@@PEAPEAX@Z @ 0x18000D1A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIViewCUIEventStore@@@?$ComPtr@UIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewCUIEventStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000BBF8 (--$As@UIViewCUIEventStore@@@-$ComPtr@UIComponentRelationshipStore@ViewEventHandlers@OneCore@Inte.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A7FC (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WatchCurrentThread@CUITelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD0ZZ @ 0x1800211B0 (-WatchCurrentThread@CUITelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIPlugin::GetViewEventHandle(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  _BYTE v13[80]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v15; // [rsp+90h] [rbp+8h] BYREF

  CUITelemetry::WatchCurrentThread(v13, "ComponentUIPlugin::GetViewEventHandle", "componentVid:%I32X eventType:%d", a2);
  v15 = 0LL;
  v8 = Microsoft::WRL::ComPtr<Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore>::As<IViewCUIEventStore>(
         (_QWORD *)(a1 + 136),
         (__int64)&v15);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 998LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v8,
      a3);
    goto LABEL_4;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v15 + 24LL))(v15, a2, a3, a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 999LL;
    goto LABEL_7;
  }
  v9 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v13);
  return v9;
}
