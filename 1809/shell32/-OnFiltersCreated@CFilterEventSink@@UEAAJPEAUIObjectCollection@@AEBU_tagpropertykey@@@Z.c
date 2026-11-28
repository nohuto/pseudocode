/*
 * XREFs of ?OnFiltersCreated@CFilterEventSink@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x180417530
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??1CFilterDispatchEvent@@UEAA@XZ @ 0x180416E24 (--1CFilterDispatchEvent@@UEAA@XZ.c)
 */

__int64 __fastcall CFilterEventSink::OnFiltersCreated(
        CFilterEventSink *this,
        struct IObjectCollection *a2,
        const struct _tagpropertykey *a3)
{
  DWORD CurrentThreadId; // eax
  __int64 v7; // rcx
  GUID fmtid; // xmm0
  LPARAM lParam[2]; // [rsp+20h] [rbp-58h] BYREF
  struct IObjectCollection *v11; // [rsp+30h] [rbp-48h]
  GUID v12; // [rsp+38h] [rbp-40h]
  DWORD pid; // [rsp+48h] [rbp-30h]

  CurrentThreadId = GetCurrentThreadId();
  v7 = *((_QWORD *)this + 4);
  if ( CurrentThreadId == *((_DWORD *)this + 6) )
  {
    (*(void (__fastcall **)(__int64, struct IObjectCollection *, const struct _tagpropertykey *))(*(_QWORD *)v7 + 24LL))(
      v7,
      a2,
      a3);
  }
  else
  {
    fmtid = a3->fmtid;
    lParam[1] = *((_QWORD *)this + 4);
    lParam[0] = (LPARAM)&CFilterDispatchEvent::`vftable';
    pid = a3->pid;
    v12 = fmtid;
    v11 = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    if ( a2 )
      ((void (__fastcall *)(struct IObjectCollection *))v11->lpVtbl->AddRef)(a2);
    SendMessageW(*((HWND *)this + 2), 0x4ACu, 0LL, (LPARAM)lParam);
    CFilterDispatchEvent::~CFilterDispatchEvent((CFilterDispatchEvent *)lParam);
  }
  return 0LL;
}
