/*
 * XREFs of ?GetHostViewInstanceId@ComponentUIPlugin@@UEAAJIPEAI@Z @ 0x180021090
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WatchCurrentThread@CUITelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD0ZZ @ 0x1800211B0 (-WatchCurrentThread@CUITelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD0ZZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18009C708 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIPlugin::GetHostViewInstanceId(ComponentUIPlugin *this, unsigned int a2, unsigned int *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned __int64 v9; // r9
  _QWORD **v10; // rcx
  _QWORD *v11; // rax
  HANDLE ProcessHeap; // rax
  int v14; // [rsp+28h] [rbp-39h]
  _BYTE v15[16]; // [rsp+38h] [rbp-29h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-19h]
  char v17; // [rsp+50h] [rbp-11h]
  _QWORD v18[3]; // [rsp+58h] [rbp-9h] BYREF
  int v19; // [rsp+70h] [rbp+Fh]
  __int64 v20; // [rsp+88h] [rbp+27h]
  int v21; // [rsp+90h] [rbp+2Fh] BYREF
  unsigned int v22; // [rsp+94h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v20 = -2LL;
  CUITelemetry::WatchCurrentThread(v15, "ComponentUIPlugin::GetHostViewInstanceId", "componentVid:%I32X", a2);
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, int *))(**((_QWORD **)this + 18) + 72LL))(
         *((_QWORD *)this + 18),
         a2,
         0LL,
         &v21);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = (unsigned int)v6;
    v8 = 304LL;
    goto LABEL_6;
  }
  if ( v21 )
  {
    v7 = -2147418113;
    v8 = 305LL;
    goto LABEL_5;
  }
  if ( !v22 )
  {
    v7 = -2147023728;
    v8 = 306LL;
LABEL_5:
    v9 = v7;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)v9);
    goto LABEL_7;
  }
  *a3 = v22;
  v7 = 0;
LABEL_7:
  if ( v19 )
  {
    if ( v19 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3B1,
        (unsigned int)"internal\\sdk\\inc\\wil\\Result.h",
        (const char *)0x8007029CLL,
        v14);
    v19 = 0;
    v10 = (_QWORD **)v18[0];
    while ( 1 )
    {
      v11 = *v10;
      if ( !*v10 )
        break;
      if ( v11 == v18 )
      {
        *v10 = (_QWORD *)v18[2];
        break;
      }
      v10 = (_QWORD **)(v11 + 2);
      v18[0] = v11 + 2;
    }
    v18[0] = 0LL;
  }
  if ( v17 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
  return v7;
}
