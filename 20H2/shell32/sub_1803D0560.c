/*
 * XREFs of sub_1803D0560 @ 0x1803D0560
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x1800128A0 (SHCreateDataObject.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHCreateDefaultContextMenu @ 0x180076DC0 (SHCreateDefaultContextMenu.c)
 *     SHCreateDefaultExtractIcon @ 0x1800E2340 (SHCreateDefaultExtractIcon.c)
 *     sub_180101420 @ 0x180101420 (sub_180101420.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803D0560(__int64 a1, HWND a2, UINT a3, LPCITEMIDLIST *a4, IID *riid, __int64 a6, void **ppv)
{
  int v7; // ebx
  __int64 v8; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // esi
  __int64 (__fastcall *v15)(void *, LPWSTR, _QWORD); // rbx
  unsigned int v16; // eax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-61h] BYREF
  void *v19; // [rsp+80h] [rbp-11h] BYREF
  LPWSTR pszIconFile; // [rsp+88h] [rbp-9h] BYREF
  __int64 v21; // [rsp+90h] [rbp-1h] BYREF
  int v22; // [rsp+98h] [rbp+7h] BYREF

  v7 = -2147467263;
  *ppv = 0LL;
  v8 = *(_QWORD *)&riid->Data1 - 270LL;
  if ( *(_QWORD *)&riid->Data1 == 270LL )
    v8 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
  if ( !v8 )
    return (unsigned int)SHCreateDataObject(*(LPCITEMIDLIST *)(a1 + 64), a3, a4, 0LL, riid, ppv);
  v10 = 136420LL - *(_QWORD *)&riid->Data1;
  if ( *(_QWORD *)&riid->Data1 == 136420LL )
    v10 = 0x46000000000000C0LL - *(_QWORD *)riid->Data4;
  if ( !v10 )
  {
    pdcm.hwnd = a2;
    if ( a1 )
      pdcm.pcmcb = (IContextMenuCB *)(a1 + 16);
    else
      pdcm.pcmcb = 0LL;
    pdcm.pidlFolder = 0LL;
    pdcm.punkAssociationInfo = 0LL;
    pdcm.cKeys = 0;
    pdcm.aKeys = 0LL;
    pdcm.psf = (IShellFolder *)a1;
    pdcm.cidl = a3;
    pdcm.apidl = a4;
    return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
  }
  if ( a3 == 1 )
  {
    v11 = *(_QWORD *)&riid->Data1 - 136427LL;
    if ( *(_QWORD *)&riid->Data1 == 136427LL )
      v11 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
    if ( !v11 )
      goto LABEL_20;
    v12 = *(_QWORD *)&riid->Data1 - 136442LL;
    if ( *(_QWORD *)&riid->Data1 == 136442LL )
      v12 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
    if ( !v12 )
    {
LABEL_20:
      v7 = sub_180101420(a1, (__int64)*a4, (__int64)&stru_1805F3F88, &v21);
      if ( v7 >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPWSTR *))(*(_QWORD *)v21 + 32LL))(v21, 0LL, &pszIconFile);
        v7 = v13;
        if ( v13 >= 0 )
        {
          if ( v13 )
          {
            v7 = -2147467259;
          }
          else
          {
            v14 = 2;
            if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 72LL))(v21, &v22) >= 0 )
              v14 = (v22 & 0x10) != 0 ? 514 : 1026;
            v7 = SHCreateDefaultExtractIcon(&stru_1805F3220, &v19);
            if ( v7 >= 0 )
            {
              v7 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v19 + 24LL))(v19, v14);
              if ( v7 >= 0 )
              {
                v15 = *(__int64 (__fastcall **)(void *, LPWSTR, _QWORD))(*(_QWORD *)v19 + 40LL);
                v16 = PathParseIconLocationW(pszIconFile);
                v7 = v15(v19, pszIconFile, v16);
                if ( v7 >= 0 )
                  v7 = (**(__int64 (__fastcall ***)(void *, IID *, void **))v19)(v19, riid, ppv);
              }
            }
            sub_1800444F8((__int64 *)&v19);
          }
          CoTaskMemFree(pszIconFile);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
    }
  }
  return (unsigned int)v7;
}
