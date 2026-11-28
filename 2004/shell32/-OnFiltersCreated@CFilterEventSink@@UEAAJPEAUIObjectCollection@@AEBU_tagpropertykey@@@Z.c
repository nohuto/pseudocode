/*
 * XREFs of ?OnFiltersCreated@CFilterEventSink@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x180437BD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??1CFilterDispatchEvent@@UEAA@XZ @ 0x180437380 (--1CFilterDispatchEvent@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilterEventSink::OnFiltersCreated(
        CFilterEventSink *this,
        struct IObjectCollection *a2,
        const struct _tagpropertykey *a3)
{
  DWORD CurrentThreadId; // eax
  LPARAM v7; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-58h] BYREF
  struct IObjectCollection *v10; // [rsp+30h] [rbp-48h]
  GUID fmtid; // [rsp+38h] [rbp-40h]
  DWORD pid; // [rsp+48h] [rbp-30h]

  CurrentThreadId = GetCurrentThreadId();
  v7 = *((_QWORD *)this + 4);
  if ( CurrentThreadId == *((_DWORD *)this + 6) )
  {
    (*(void (__fastcall **)(LPARAM, struct IObjectCollection *, const struct _tagpropertykey *))(*(_QWORD *)v7 + 24LL))(
      v7,
      a2,
      a3);
  }
  else
  {
    lParam[0] = (LPARAM)&CFilterDispatchEvent::`vftable';
    lParam[1] = v7;
    v10 = a2;
    fmtid = a3->fmtid;
    pid = a3->pid;
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v7 + 8LL))(v7);
    if ( a2 )
      ((void (__fastcall *)(struct IObjectCollection *))v10->lpVtbl->AddRef)(a2);
    SendMessageW(*((HWND *)this + 2), 0x4ACu, 0LL, (LPARAM)lParam);
    CFilterDispatchEvent::~CFilterDispatchEvent((CFilterDispatchEvent *)lParam);
  }
  return 0LL;
}
