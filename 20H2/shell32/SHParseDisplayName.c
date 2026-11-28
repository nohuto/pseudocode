/*
 * XREFs of SHParseDisplayName @ 0x18004EDD0
 * Callers:
 *     sub_18001D744 @ 0x18001D744 (sub_18001D744.c)
 *     sub_180031084 @ 0x180031084 (sub_180031084.c)
 *     sub_180041EE0 @ 0x180041EE0 (sub_180041EE0.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_1800449E8 @ 0x1800449E8 (sub_1800449E8.c)
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     sub_18007A61C @ 0x18007A61C (sub_18007A61C.c)
 *     sub_18007CF00 @ 0x18007CF00 (sub_18007CF00.c)
 *     sub_1800BABF0 @ 0x1800BABF0 (sub_1800BABF0.c)
 *     sub_1800C9688 @ 0x1800C9688 (sub_1800C9688.c)
 *     sub_1800D88D8 @ 0x1800D88D8 (sub_1800D88D8.c)
 *     sub_1800F9120 @ 0x1800F9120 (sub_1800F9120.c)
 *     sub_1800FC688 @ 0x1800FC688 (sub_1800FC688.c)
 *     sub_18010CCCC @ 0x18010CCCC (sub_18010CCCC.c)
 *     sub_1801DD1B0 @ 0x1801DD1B0 (sub_1801DD1B0.c)
 *     sub_180207B64 @ 0x180207B64 (sub_180207B64.c)
 *     sub_18021B5CC @ 0x18021B5CC (sub_18021B5CC.c)
 *     sub_1802646E0 @ 0x1802646E0 (sub_1802646E0.c)
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 *     sub_18027BF5C @ 0x18027BF5C (sub_18027BF5C.c)
 *     sub_18028955C @ 0x18028955C (sub_18028955C.c)
 *     sub_180289F5C @ 0x180289F5C (sub_180289F5C.c)
 *     sub_18029DF98 @ 0x18029DF98 (sub_18029DF98.c)
 *     sub_1802CC290 @ 0x1802CC290 (sub_1802CC290.c)
 *     sub_1802CC434 @ 0x1802CC434 (sub_1802CC434.c)
 *     sub_1802CC524 @ 0x1802CC524 (sub_1802CC524.c)
 *     sub_1802CD45C @ 0x1802CD45C (sub_1802CD45C.c)
 *     sub_1802CE140 @ 0x1802CE140 (sub_1802CE140.c)
 *     sub_180329F20 @ 0x180329F20 (sub_180329F20.c)
 *     sub_18033E57C @ 0x18033E57C (sub_18033E57C.c)
 *     sub_18033E930 @ 0x18033E930 (sub_18033E930.c)
 *     sub_18033EA68 @ 0x18033EA68 (sub_18033EA68.c)
 *     sub_18034A040 @ 0x18034A040 (sub_18034A040.c)
 *     sub_1803501B0 @ 0x1803501B0 (sub_1803501B0.c)
 *     sub_180350664 @ 0x180350664 (sub_180350664.c)
 *     sub_18035F118 @ 0x18035F118 (sub_18035F118.c)
 *     sub_18037695C @ 0x18037695C (sub_18037695C.c)
 *     sub_18038B7D0 @ 0x18038B7D0 (sub_18038B7D0.c)
 *     sub_18038B9B0 @ 0x18038B9B0 (sub_18038B9B0.c)
 *     sub_18038CAE0 @ 0x18038CAE0 (sub_18038CAE0.c)
 *     sub_18038CBE0 @ 0x18038CBE0 (sub_18038CBE0.c)
 *     sub_18041527C @ 0x18041527C (sub_18041527C.c)
 *     sub_1804471A8 @ 0x1804471A8 (sub_1804471A8.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_3 @ 0x18044F5AC (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_3.c)
 *     sub_180472BD4 @ 0x180472BD4 (sub_180472BD4.c)
 *     sub_180478C94 @ 0x180478C94 (sub_180478C94.c)
 *     sub_180479414 @ 0x180479414 (sub_180479414.c)
 *     sub_180479860 @ 0x180479860 (sub_180479860.c)
 *     sub_1804BC1BC @ 0x1804BC1BC (sub_1804BC1BC.c)
 *     sub_1804DCCEC @ 0x1804DCCEC (sub_1804DCCEC.c)
 *     sub_1804FB238 @ 0x1804FB238 (sub_1804FB238.c)
 *     sub_180538FB0 @ 0x180538FB0 (sub_180538FB0.c)
 *     sub_180539188 @ 0x180539188 (sub_180539188.c)
 *     sub_18055EB34 @ 0x18055EB34 (sub_18055EB34.c)
 *     sub_1805608C0 @ 0x1805608C0 (sub_1805608C0.c)
 *     sub_1805631A0 @ 0x1805631A0 (sub_1805631A0.c)
 *     sub_180569780 @ 0x180569780 (sub_180569780.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHParseDisplayName(
        PCWSTR pszName,
        IBindCtx *pbc,
        LPITEMIDLIST *ppidl,
        SFGAOF sfgaoIn,
        SFGAOF *psfgaoOut)
{
  int v7; // edi
  IBindCtx *v8; // rbx
  IBindCtx *v9; // r12
  LPBC v10; // rdi
  __int64 v11; // rax
  _DWORD *v12; // rsi
  __int64 v13; // rdi
  LPWSTR v14; // rax
  LPWSTR v16; // [rsp+40h] [rbp-41h]
  __int64 (__fastcall *v18)(__int64, HWND, IBindCtx *, LPWSTR, _QWORD, LPITEMIDLIST *, unsigned __int64); // [rsp+50h] [rbp-31h]
  LPBC ppbc; // [rsp+58h] [rbp-29h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp-21h] BYREF
  HWND phwnd; // [rsp+68h] [rbp-19h] BYREF
  LPWSTR ppwsz; // [rsp+70h] [rbp-11h] BYREF
  __int64 v23; // [rsp+78h] [rbp-9h] BYREF

  *ppidl = 0LL;
  if ( psfgaoOut )
    *psfgaoOut = 0;
  v7 = SHStrDupW(pszName, &ppwsz);
  if ( v7 >= 0 )
  {
    v23 = 0LL;
    v7 = STORAGE_SHGetDesktopFolderWorker(&v23);
    if ( v7 >= 0 )
    {
      v8 = 0LL;
      v9 = 0LL;
      if ( !pbc )
      {
        v7 = CreateBindCtx(0, &ppbc);
        if ( v7 >= 0 )
        {
          v10 = ppbc;
          v11 = sub_1801119B0(64LL, &unk_1806D9678);
          v12 = (_DWORD *)v11;
          if ( v11 )
          {
            *(_QWORD *)v11 = off_18058C830;
            *(_QWORD *)(v11 + 8) = off_18058C810;
            *(_QWORD *)(v11 + 16) = off_18058C7E8;
            *(_DWORD *)(v11 + 24) = 1;
            *(_QWORD *)(v11 + 32) = 0LL;
            *(IID *)(v11 + 40) = stru_180602260;
            *(_DWORD *)(v11 + 56) = 0;
          }
          else
          {
            v12 = 0LL;
          }
          if ( v12 )
          {
            v7 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, _DWORD *))v10->lpVtbl->RegisterObjectParam)(
                   v10,
                   L"Parse Translate Aliases",
                   v12);
            if ( (int)--v12[6] <= 0 )
              sub_180111ECC(v12);
            if ( v7 >= 0 )
            {
              v8 = ppbc;
              ((void (__fastcall *)(LPBC))ppbc->lpVtbl->AddRef)(ppbc);
            }
          }
          else
          {
            v7 = -2147024882;
          }
          ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
        }
        pbc = v8;
        v9 = v8;
      }
      if ( v7 >= 0 )
      {
        LODWORD(ppbc) = sfgaoIn;
        v13 = v23;
        v18 = *(__int64 (__fastcall **)(__int64, HWND, IBindCtx *, LPWSTR, _QWORD, LPITEMIDLIST *, unsigned __int64))(*(_QWORD *)v23 + 24LL);
        v14 = ppwsz;
        v16 = ppwsz;
        phwnd = 0LL;
        if ( pbc )
        {
          if ( ((int (__fastcall *)(IBindCtx *, const wchar_t *, IUnknown **))pbc->lpVtbl->GetObjectParam)(
                 pbc,
                 L"UI During Binding",
                 &punk) >= 0 )
          {
            IUnknown_GetWindow(punk, &phwnd);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          v14 = v16;
        }
        v7 = v18(v13, phwnd, pbc, v14, 0LL, ppidl, (unsigned __int64)&ppbc & -(__int64)(psfgaoOut != 0LL));
        if ( v7 >= 0 && psfgaoOut )
          *psfgaoOut = (unsigned int)ppbc & sfgaoIn;
      }
      if ( v9 )
        ((void (__fastcall *)(IBindCtx *))v8->lpVtbl->Release)(v8);
    }
    CoTaskMemFree(ppwsz);
    if ( v23 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return v7;
}
