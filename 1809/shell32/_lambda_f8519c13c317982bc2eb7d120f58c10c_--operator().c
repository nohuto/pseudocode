/*
 * XREFs of _lambda_f8519c13c317982bc2eb7d120f58c10c_::operator() @ 0x1804996E8
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804A18D8 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_12ba9438c98e7808548cbee5a82fdf1f___ @ 0x180499244 (Windows--Internal--ComTaskPool--RunSynchronousTaskOnMTA__lambda_12ba9438c98e7808548cbee5a82fdf1f.c)
 */

__int64 __fastcall lambda_f8519c13c317982bc2eb7d120f58c10c_::operator()(_QWORD *a1)
{
  DWORD CurrentThreadId; // eax
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+38h] [rbp-20h]
  int v9; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = 0;
  *(_QWORD *)&v6 = &v9;
  *((_QWORD *)&v6 + 1) = *a1;
  v7 = a1[1];
  v8 = a1[2];
  CurrentThreadId = GetCurrentThreadId();
  v3 = Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_12ba9438c98e7808548cbee5a82fdf1f___(
         v2,
         CurrentThreadId,
         &v6);
  if ( v3 < 0 )
  {
    v4 = 2579LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = v9;
  if ( v9 < 0 )
  {
    v4 = 2580LL;
    goto LABEL_3;
  }
  return 0LL;
}
