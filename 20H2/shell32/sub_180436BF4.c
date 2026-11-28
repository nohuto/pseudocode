/*
 * XREFs of sub_180436BF4 @ 0x180436BF4
 * Callers:
 *     sub_180435C70 @ 0x180435C70 (sub_180435C70.c)
 * Callees:
 *     sub_180003718 @ 0x180003718 (sub_180003718.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180076930 @ 0x180076930 (sub_180076930.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180213ECC @ 0x180213ECC (sub_180213ECC.c)
 *     sub_180219558 @ 0x180219558 (sub_180219558.c)
 *     sub_180435408 @ 0x180435408 (sub_180435408.c)
 *     sub_180437030 @ 0x180437030 (sub_180437030.c)
 *     sub_1804376BC @ 0x1804376BC (sub_1804376BC.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall sub_180436BF4(_QWORD *a1)
{
  unsigned int v2; // ebx
  UINT v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // r8
  void *v6; // rbx
  __int64 (__fastcall *v7)(void *, __int64, IUnknown **); // rdi
  int v8; // ebx
  __int64 v9; // rax
  int v10; // eax
  int (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v12)(_QWORD, void *, IUnknown **); // rdi
  void *v13; // rbx
  int (__fastcall *v14)(void *, _QWORD, void *, const IID *, IUnknown **); // rdi
  HWND phwnd; // [rsp+40h] [rbp-19h] BYREF
  int v16[2]; // [rsp+48h] [rbp-11h] BYREF
  IUnknown *v17; // [rsp+50h] [rbp-9h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-1h] BYREF
  IUnknown *ppunk; // [rsp+60h] [rbp+7h] BYREF
  __int64 *v20; // [rsp+68h] [rbp+Fh] BYREF
  void *ppv; // [rsp+70h] [rbp+17h] BYREF
  int (__fastcall ***v22)(_QWORD, void *, IUnknown **); // [rsp+78h] [rbp+1Fh] BYREF
  void *v23; // [rsp+80h] [rbp+27h] BYREF
  unsigned int v24; // [rsp+88h] [rbp+2Fh] BYREF

  if ( *((_DWORD *)a1 + 4) == 2 && *((_DWORD *)a1 + 7) && *((_DWORD *)a1 + 8) )
  {
    if ( a1[9] )
      sub_180437030((int)a1, 0, 0, 0, 0LL, 0LL, 0LL);
  }
  else
  {
    v2 = 576;
    if ( *((_DWORD *)a1 + 7) || *((_DWORD *)a1 + 4) == 1 && (unsigned int)sub_180435408((__int64)a1) )
      v2 = 584;
    if ( IUnknown_GetWindow((IUnknown *)a1[11], &phwnd) < 0 )
      phwnd = (HWND)a1[1];
    v3 = dword_1806DBC50;
    if ( !dword_1806DBC50 )
    {
      v3 = RegisterClipboardFormatW(L"FileOpFlags");
      dword_1806DBC50 = v3;
    }
    v4 = sub_180003718(a1[8], v3, v2);
    v22 = 0LL;
    sub_18001D3AC((__int64 *)&v22);
    if ( (int)CFileOperationRecorder_CreateInstance(*a1, 3LL, &unk_18060DD80, &v22) >= 0 )
    {
      ppv = 0LL;
      sub_18001DEC0((__int64 *)&ppv);
      if ( SHCreateItemFromIDList((LPCITEMIDLIST)*a1, &stru_1805F46A0, &ppv) >= 0 )
      {
        v23 = 0LL;
        sub_18001D3AC((__int64 *)&v23);
        if ( (int)sub_180219558((IUnknown *)a1[8], &v23) >= 0 )
        {
          v20 = 0LL;
          sub_18001D3AC((__int64 *)&v20);
          if ( (int)sub_180213ECC((__int64)phwnd, v4, v5, (__int64)&v20) >= 0
            && (*(int (__fastcall **)(__int64 *, _QWORD, unsigned int *))(*v20 + 24))(v20, v22, &v24) >= 0 )
          {
            do
            {
              punk = 0LL;
              v6 = v23;
              v7 = *(__int64 (__fastcall **)(void *, __int64, IUnknown **))(*(_QWORD *)v23 + 24LL);
              sub_18001DEC0((__int64 *)&punk);
              v8 = v7(v6, 1LL, &punk);
              if ( !v8 )
              {
                v17 = 0LL;
                ppunk = 0LL;
                sub_18001DEC0((__int64 *)&v17);
                sub_18001D3AC((__int64 *)&ppunk);
                v8 = sub_1804376BC(punk, (IUnknown *)ppv, &ppunk, &v17);
                if ( v8 >= 0 )
                {
                  v9 = *v20;
                  if ( *((_DWORD *)a1 + 4) == 1 )
                    v10 = (*(__int64 (__fastcall **)(__int64 *, IUnknown *, IUnknown *))(v9 + 136))(v20, ppunk, v17);
                  else
                    v10 = (*(__int64 (__fastcall **)(__int64 *, IUnknown *, IUnknown *))(v9 + 120))(v20, ppunk, v17);
                  v8 = v10;
                }
                sub_18001D3AC((__int64 *)&ppunk);
                sub_18001DEC0((__int64 *)&v17);
              }
              sub_18001DEC0((__int64 *)&punk);
            }
            while ( !v8 );
            if ( v8 >= 0 && (*(int (__fastcall **)(__int64 *))(*v20 + 168))(v20) >= 0 && *((_DWORD *)a1 + 5) && a1[9] )
            {
              v17 = 0LL;
              v11 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v22;
              v12 = **v22;
              sub_18001D3AC((__int64 *)&v17);
              if ( v12(v11, &unk_180629CC8, &v17) >= 0
                && ((int (__fastcall *)(IUnknown *, IUnknown **, int *))v17->lpVtbl[1].QueryInterface)(v17, &ppunk, v16) >= 0 )
              {
                punk = 0LL;
                v13 = ppv;
                v14 = *(int (__fastcall **)(void *, _QWORD, void *, const IID *, IUnknown **))(*(_QWORD *)ppv + 24LL);
                sub_18001D3AC((__int64 *)&punk);
                if ( v14(v13, 0LL, &unk_1805F4668, &stru_1805F47A8, &punk) >= 0 )
                  sub_180437030((int)a1, (int)punk, v16[0], (int)ppunk, 0LL, 0LL, 0LL);
                sub_180076930(*(LPVOID **)v16, (unsigned int)ppunk);
                sub_18001D3AC((__int64 *)&punk);
              }
              sub_18001D3AC((__int64 *)&v17);
            }
            (*(void (__fastcall **)(__int64 *, _QWORD))(*v20 + 32))(v20, v24);
          }
          sub_18001D3AC((__int64 *)&v20);
        }
        sub_18001D3AC((__int64 *)&v23);
      }
      sub_18001DEC0((__int64 *)&ppv);
    }
    sub_18001D3AC((__int64 *)&v22);
  }
}
