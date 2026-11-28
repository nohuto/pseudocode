/*
 * XREFs of sub_1804368B4 @ 0x1804368B4
 * Callers:
 *     sub_180435C70 @ 0x180435C70 (sub_180435C70.c)
 * Callees:
 *     sub_180003718 @ 0x180003718 (sub_180003718.c)
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_76 @ 0x1801B7120 (SHELL32_76.c)
 *     sub_180435408 @ 0x180435408 (sub_180435408.c)
 *     sub_1804362C0 @ 0x1804362C0 (sub_1804362C0.c)
 *     sub_180437030 @ 0x180437030 (sub_180437030.c)
 *     sub_1804374A8 @ 0x1804374A8 (sub_1804374A8.c)
 *     sub_180437980 @ 0x180437980 (sub_180437980.c)
 */

void __fastcall sub_1804368B4(__int64 a1, HGLOBAL hMem)
{
  int v4; // ebx
  const WCHAR *v5; // rax
  bool v6; // zf
  const WCHAR *v7; // r15
  FILEOP_FLAGS fFlags; // cx
  int v9; // eax
  void *v10; // rsi
  UINT v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  _DWORD v14[7]; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+5Ch] [rbp-A4h]
  struct _SHFILEOPSTRUCTW v16; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v17[14]; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID pv[2]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR v19[264]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR pszPathOut[264]; // [rsp+330h] [rbp+230h] BYREF

  v14[0] = 32;
  v15 = 0;
  memset(&v14[1], 0, 24);
  v4 = 0;
  if ( (unsigned int)SHELL32_76(hMem, (__int64)v14) )
  {
    memset(v19, 0, 0x20AuLL);
    sub_180049148(*(ITEMIDLIST **)a1, 0x8000u, v19, 0x104u, 0LL);
    if ( *(_DWORD *)(a1 + 16) != 1 )
    {
      if ( *(_DWORD *)(a1 + 16) != 2 )
      {
LABEL_32:
        CoTaskMemFree(*(LPVOID *)&v14[4]);
        return;
      }
      if ( *(_DWORD *)(a1 + 28) && *(_QWORD *)(a1 + 72) )
      {
        sub_180437030(a1, 0, 0, 0, 0LL, 0LL, hMem);
        goto LABEL_32;
      }
    }
    memset(pszPathOut, 0, 0x208uLL);
    v5 = (const WCHAR *)sub_1804374A8(*(PCWSTR *)&v14[4], pszPathOut);
    v6 = *(_DWORD *)(a1 + 16) == 1;
    v7 = v5;
    v16.hwnd = *(HWND *)(a1 + 8);
    v16.pFrom = v5;
    v16.pTo = v19;
    v16.wFunc = v6 + 1;
    fFlags = 608;
    v16.fFlags = 608;
    memset(&v16.fAnyOperationsAborted, 0, 20);
    if ( !*(_DWORD *)(a1 + 28) )
    {
      if ( *(_DWORD *)(a1 + 16) != 1 || !(unsigned int)sub_180435408(a1) )
      {
LABEL_12:
        v9 = sub_1804362C0(a1, v19, pv);
        if ( v9 < 0 )
        {
          if ( v9 == -2147024773 )
          {
            memset(v17, 0, 0x68uLL);
            v13 = *(_QWORD *)(a1 + 8);
            LOBYTE(v4) = *(_DWORD *)(a1 + 16) != 2;
            LODWORD(v17[0]) = 104;
            HIDWORD(v17[5]) = 1;
            HIDWORD(v17[1]) = v4 + 1;
            *(_OWORD *)((char *)&v17[2] + 4) = xmmword_180601510;
            v17[11] = v13;
            STORAGE_SHConfirmOperation(v17, pv, 0LL);
          }
        }
        else
        {
          v10 = pv[0];
          if ( pv[0] )
          {
            v16.pTo = (PCZZWSTR)pv[0];
            v16.fFlags = v16.fFlags & 0xFFBE | 1;
          }
          v11 = dword_1806DBC54;
          if ( !dword_1806DBC54 )
          {
            v11 = RegisterClipboardFormatW(L"FileOpFlags");
            dword_1806DBC54 = v11;
          }
          v16.fFlags = sub_180003718(*(_QWORD *)(a1 + 64), v11, v16.fFlags);
          if ( !STORAGE_SHFileOperation(&v16) && !v16.fAnyOperationsAborted )
          {
            if ( *(_DWORD *)(a1 + 20) )
            {
              v12 = *(_QWORD *)(a1 + 72);
              if ( v12 )
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 312LL))(v12, 0LL);
            }
            SHChangeNotify(0, 0x1000u, 0LL, 0LL);
            if ( *(_DWORD *)(a1 + 20) && *(_QWORD *)(a1 + 72) )
            {
              sub_180437030(a1, 0, 0, 0, (__int64)v16.hNameMappings, (__int64)v10, hMem);
              (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 312LL))(*(_QWORD *)(a1 + 72), 1LL);
            }
          }
          if ( v16.hNameMappings )
            STORAGE_SHFreeNameMappings(v16.hNameMappings);
          if ( v10 )
          {
            CoTaskMemFree(v10);
            if ( *(_DWORD *)(a1 + 16) == 2 )
              sub_180437980(v7);
          }
        }
        goto LABEL_32;
      }
      fFlags = v16.fFlags;
    }
    v16.fFlags = fFlags | 8;
    goto LABEL_12;
  }
}
