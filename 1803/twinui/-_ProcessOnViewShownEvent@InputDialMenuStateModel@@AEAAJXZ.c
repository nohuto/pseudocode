/*
 * XREFs of ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1801F61C0
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1801F231C (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A7FC (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x1801F4A88 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x1801F52DC (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1801F7140 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802A4CD8 (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessOnViewShownEvent(LARGE_INTEGER *this)
{
  unsigned int v2; // ebx
  __int64 v3; // r9
  __int64 v4; // rdx
  int v5; // eax
  LPVOID v7[11]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  LARGE_INTEGER SystemTime; // [rsp+90h] [rbp+8h] BYREF

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)&this[76],
    (wil::ActivityThreadWatcher *)v7);
  if ( this[39].LowPart == 3 )
  {
    NtQuerySystemTime(&SystemTime);
    this[40] = SystemTime;
    this[39].LowPart = 2;
    InputDialMenuStateModel::_EnsureMenuPopulated((InputDialMenuStateModel *)this);
    InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo((InputDialMenuStateModel *)this);
    v5 = (*(__int64 (__fastcall **)(LARGE_INTEGER))(*(_QWORD *)this[38].QuadPart + 120LL))(this[38]);
    v2 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LARGE_INTEGER, _QWORD))(*(_QWORD *)this[38].QuadPart + 48LL))(
             this[38],
             this[74].LowPart);
      v2 = v5;
      if ( v5 >= 0 )
      {
        InputDialMenuStateModel::_SetMenuVisibility(this, 2LL);
        v5 = (*(__int64 (__fastcall **)(LARGE_INTEGER))(*(_QWORD *)this[38].QuadPart + 16LL))(this[38]);
        v2 = v5;
        if ( v5 >= 0 )
        {
          v2 = 0;
          goto LABEL_12;
        }
        v4 = 679LL;
      }
      else
      {
        v4 = 676LL;
      }
    }
    else
    {
      v4 = 674LL;
    }
    v3 = (unsigned int)v5;
  }
  else
  {
    v2 = -2147467259;
    v3 = 2147500037LL;
    v4 = 663LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)v3);
LABEL_12:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v7);
  return v2;
}
