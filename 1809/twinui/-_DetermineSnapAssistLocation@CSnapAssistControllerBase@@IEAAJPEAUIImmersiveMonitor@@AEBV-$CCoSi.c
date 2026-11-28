/*
 * XREFs of ?_DetermineSnapAssistLocation@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@@Z @ 0x18039B0E4
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x18039B95C (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistControllerBase::_DetermineSnapAssistLocation(
        __int64 a1,
        __int64 *a2,
        _QWORD **a3,
        tagRECT *a4)
{
  tagRECT *v4; // rdi
  __int64 v7; // rax
  unsigned int LastError; // r14d
  int v9; // eax
  unsigned int v10; // ebx
  HRGN v12; // rbx
  const char *v13; // r9
  HRGN v14; // rax
  const char *v15; // r9
  HRGN v16; // rdi
  __int64 v17; // rdx
  unsigned __int64 v18; // r13
  int v19; // r15d
  HRGN v20; // rax
  const char *v21; // r9
  HRGN v22; // rsi
  RECT rect; // [rsp+28h] [rbp-48h] BYREF
  tagRECT rc; // [rsp+38h] [rbp-38h] BYREF
  RECT v26; // [rsp+48h] [rbp-28h] BYREF
  RECT v27; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v4 = a4;
  SetRectEmpty(a4);
  v7 = *a2;
  LastError = 0;
  *(_QWORD *)&rect.left = 0LL;
  *(_QWORD *)&rect.right = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, RECT *))(v7 + 88))(a2, &rect);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE0,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  *(_QWORD *)&rc.left = 0LL;
  *(_QWORD *)&rc.right = 0LL;
  v12 = CreateRectRgnIndirect(&rect);
  if ( v12 )
  {
    if ( a3[1] )
    {
      (*(void (__fastcall **)(_QWORD, RECT *))(*(_QWORD *)**a3 + 56LL))(**a3, &v26);
      v14 = CreateRectRgnIndirect(&v26);
      v16 = v14;
      if ( !v14 )
      {
        v17 = 240LL;
        goto LABEL_21;
      }
      v18 = 1LL;
      v19 = CombineRgn(v12, v12, v14, 4);
      if ( v19 != 1 )
      {
        while ( v19 && v18 < (unsigned __int64)a3[1] )
        {
          (*(void (__fastcall **)(_QWORD, RECT *))(*(_QWORD *)(*a3)[v18] + 56LL))((*a3)[v18], &v27);
          v20 = CreateRectRgnIndirect(&v27);
          v22 = v20;
          if ( !v20 )
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0xF9,
                          (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
                          v21);
            goto LABEL_17;
          }
          v19 = CombineRgn(v12, v12, v20, 4);
          DeleteObject(v22);
          ++v18;
          if ( v19 == 1 )
            goto LABEL_16;
        }
      }
      if ( v19 != 2 )
      {
LABEL_16:
        LastError = -2147019873;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFE,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
          (const char *)0x8007139FLL);
LABEL_17:
        DeleteObject(v16);
        goto LABEL_23;
      }
      DeleteObject(v16);
      v4 = a4;
    }
    if ( GetRgnBox(v12, &rc) )
    {
      CopyRect(v4, &rc);
      goto LABEL_23;
    }
    v17 = 257LL;
LABEL_21:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v17,
                  (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
                  v15);
LABEL_23:
    DeleteObject(v12);
    return LastError;
  }
  return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                         retaddr,
                         (void *)0xE7,
                         (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
                         v13);
}
