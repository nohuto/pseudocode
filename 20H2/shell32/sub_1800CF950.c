/*
 * XREFs of sub_1800CF950 @ 0x1800CF950
 * Callers:
 *     SHELL32_201 @ 0x180096500 (SHELL32_201.c)
 * Callees:
 *     sub_1800356C8 @ 0x1800356C8 (sub_1800356C8.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180047DA0 @ 0x180047DA0 (sub_180047DA0.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_18008F2D8 @ 0x18008F2D8 (sub_18008F2D8.c)
 *     sub_18008F344 @ 0x18008F344 (sub_18008F344.c)
 *     sub_18008F410 @ 0x18008F410 (sub_18008F410.c)
 *     sub_18008F46C @ 0x18008F46C (sub_18008F46C.c)
 *     sub_18008F650 @ 0x18008F650 (sub_18008F650.c)
 *     sub_18008FA44 @ 0x18008FA44 (sub_18008FA44.c)
 *     ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ @ 0x1800A7D78 (-getTemplateArgumentList@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_1800CD5C8 @ 0x1800CD5C8 (sub_1800CD5C8.c)
 *     sub_1800CD7C8 @ 0x1800CD7C8 (sub_1800CD7C8.c)
 *     IsDesktopExplorerProcess @ 0x1800CD940 (IsDesktopExplorerProcess.c)
 *     sub_1800CFCD4 @ 0x1800CFCD4 (sub_1800CFCD4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 sub_1800CF950()
{
  HRESULT v0; // ebx
  __int64 v1; // rcx
  _DWORD *v2; // rdi
  __int64 v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // rax
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  _DWORD *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  _RTL_CRITICAL_SECTION *v15; // rax
  const GUID *v17; // rax
  IStream *pstm; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD pv[20]; // [rsp+58h] [rbp-B0h] BYREF
  RTL_SRWLOCK v22; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v23[24]; // [rsp+B0h] [rbp-58h] BYREF
  int v24; // [rsp+C8h] [rbp-40h]
  __int64 v25; // [rsp+D8h] [rbp-30h]
  WCHAR pszFile[264]; // [rsp+1E8h] [rbp+E0h] BYREF

  v0 = 0;
  sub_180047DA0((__int64)&v22, (__int64)"SaveCache");
  v22.Ptr = off_18059E408;
  sub_18008F2D8((__int64)&v22);
  v2 = (_DWORD *)sub_18008F344(v1, sub_18010E470)[1];
  if ( *v2 > 5u )
  {
    pstm = 0LL;
    LODWORD(v19) = GetCurrentThreadId();
    v17 = (const GUID *)sub_18011D834(&v22);
    sub_18008FA44((__int64)v2, byte_180616913, (const GUID *)(v25 + 8), v17, (__int64)&pstm, (__int64)&v19);
  }
  if ( !v24 )
    sub_180049498((__int64)v23);
  if ( IsDesktopExplorerProcess() && dword_1806D692C )
  {
    v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v3);
    EnterCriticalSection(v4);
    sub_1800CD5C8();
    if ( (unsigned int)sub_1800356C8() )
    {
      Global_WindowsStorage_MaxIcons();
      v0 = sub_18008F650(pszFile);
      if ( v0 >= 0 )
      {
        if ( GetSystemMetrics(67) )
        {
          DeleteFileW(pszFile);
        }
        else
        {
          v0 = SHCreateStreamOnFileEx(pszFile, 0x1021u, 2u, 1, 0LL, &pstm);
          if ( v0 >= 0 )
          {
            v19 = 6291456LL;
            v0 = ((__int64 (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, 6291456LL);
            if ( v0 >= 0 )
            {
              memset(pv, 0, 0x48uLL);
              pv[1] = 879651159;
              pv[2] = 1286;
              pv[3] = 10586;
              pv[4] = SHGetCurColorRes();
              v6 = (unsigned int)sub_1800CD7C8() != 0 ? 0x2000 : 0;
              v7 = 0LL;
              v8 = 6LL;
              v10 = (unsigned int)v6 | *(_DWORD *)Global_WindowsStorage_ccIcon();
              v11 = &pv[6];
              pv[5] = v10;
              do
              {
                v12 = Global_WindowsStorage_Untyped_rgshil(v10, v9);
                (*(void (__fastcall **)(_QWORD, _DWORD *, _DWORD *))(**(_QWORD **)(v7 + v12) + 128LL))(
                  *(_QWORD *)(v7 + v12),
                  v11,
                  v11 + 1);
                v11 += 2;
                v7 += 8LL;
                --v8;
              }
              while ( v8 );
              v0 = IStream_Write(pstm, pv, 0x48u);
              if ( v0 >= 0 )
              {
                v0 = sub_1800CFCD4(v13, pstm);
                if ( v0 >= 0 )
                {
                  v0 = ((__int64 (__fastcall *)(IStream *, _QWORD))pstm->lpVtbl->Commit)(pstm, 0LL);
                  if ( v0 >= 0 )
                  {
                    if ( ((int (__fastcall *)(IStream *, _QWORD, __int64, __int64 *))pstm->lpVtbl->Seek)(
                           pstm,
                           0LL,
                           1LL,
                           &v20) >= 0 )
                      ((void (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, v20);
                    v0 = ((__int64 (__fastcall *)(IStream *, _QWORD, _QWORD, _QWORD))pstm->lpVtbl->Seek)(
                           pstm,
                           0LL,
                           0LL,
                           0LL);
                    if ( v0 >= 0 )
                    {
                      LODWORD(v19) = 72;
                      v0 = IStream_Write(pstm, &v19, 4u);
                      v14 = dword_1806D692C;
                      if ( v0 >= 0 )
                        v14 = 0;
                      dword_1806D692C = v14;
                    }
                  }
                }
              }
            }
          }
          sub_1800444F8((__int64 *)&pstm);
        }
        if ( v0 < 0 )
          DeleteFileW(pszFile);
      }
    }
    v15 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v5);
    LeaveCriticalSection(v15);
  }
  UnDecorator::getTemplateArgumentList(&v22, 0);
  v22.Ptr = off_18059E408;
  sub_18008F46C((__int64)&v22);
  sub_18008F410((__int64)&v22);
  return v0 >= 0;
}
