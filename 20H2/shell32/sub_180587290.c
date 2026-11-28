/*
 * XREFs of sub_180587290 @ 0x180587290
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180062B8C @ 0x180062B8C (sub_180062B8C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 *     sub_18055FCA8 @ 0x18055FCA8 (sub_18055FCA8.c)
 *     sub_180586CBC @ 0x180586CBC (sub_180586CBC.c)
 *     sub_180586F98 @ 0x180586F98 (sub_180586F98.c)
 */

__int64 __fastcall sub_180587290(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  unsigned int v4; // r12d
  __int64 v5; // rcx
  DirectUI::Element *v6; // rbx
  __int64 v7; // rdx
  int v8; // eax
  HWND v9; // r15
  bool v10; // r13
  LPVOID v11; // rbx
  int v12; // ebx
  _QWORD *v13; // r13
  __int64 v14; // r14
  unsigned __int64 v15; // rdi
  __int64 v16; // rax
  unsigned int *v17; // rbx
  __int64 v18; // rcx
  int v19; // eax
  __int64 *v20; // rax
  __int64 v21; // rax
  unsigned __int64 i; // rsi
  __int64 v23; // rcx
  __int64 v24; // rcx
  bool v26; // [rsp+38h] [rbp-29h]
  __int64 v27; // [rsp+40h] [rbp-21h] BYREF
  struct DirectUI::Element *v28; // [rsp+48h] [rbp-19h] BYREF
  __int64 v29; // [rsp+50h] [rbp-11h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-9h] BYREF
  __int64 v31; // [rsp+60h] [rbp-1h] BYREF
  __int64 v32; // [rsp+68h] [rbp+7h] BYREF
  __int64 v33; // [rsp+70h] [rbp+Fh]
  __int64 v34; // [rsp+78h] [rbp+17h]
  __int64 v35; // [rsp+80h] [rbp+1Fh]
  HWND hWnd; // [rsp+88h] [rbp+27h]
  _QWORD *v37; // [rsp+90h] [rbp+2Fh]

  v3 = *a1;
  v37 = a1;
  LOBYTE(a3) = 1;
  v4 = 0;
  if ( (int)InitProcessPriv(14LL, &_ImageBase, a3) < 0 )
    return 0LL;
  if ( (int)InitThread(65538LL) < 0 )
    goto LABEL_38;
  if ( (int)DirectUI::RichText::Create(0LL, 0LL, &v28) < 0 )
    goto LABEL_37;
  DirectUI::Element::SetAccessible(v28, 1);
  DirectUI::Element::SetAccRole(v28, 41);
  DirectUI::Element::SetID(v28, L"ExecSimpleDialogContentElement");
  DirectUI::RichText::SetConstrainLayout(v28, 1);
  v6 = v28;
  v8 = sub_18055FCA8(v28, v7, 0xCu, 0);
  DirectUI::Element::SetContentAlign(v6, v8);
  DirectUI::Element::SetContentString(v28, *(const unsigned __int16 **)(v3 + 24));
  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  if ( CoCreateInstance(&stru_18064FEE8, 0LL, 1u, &stru_180630000, &ppv) < 0 )
    goto LABEL_34;
  v9 = *(HWND *)v3;
  v10 = 0;
  v26 = 0;
  hWnd = v9;
  if ( !v9 )
  {
    hWnd = sub_180586F98();
    v9 = hWnd;
    v10 = hWnd != 0LL;
    v26 = hWnd != 0LL;
  }
  (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 9LL);
  v11 = ppv;
  v27 = 0LL;
  sub_18001D3AC(&v27);
  if ( (*(int (__fastcall **)(LPVOID, HWND, __int64 *))(*(_QWORD *)v11 + 72LL))(v11, v9, &v27) < 0 )
    goto LABEL_33;
  v12 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element *))(*(_QWORD *)v27 + 344LL))(v27, v28);
  if ( v12 < 0 )
    goto LABEL_30;
  v28 = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 32LL))(v27, *(_QWORD *)(v3 + 16));
  v13 = v37;
  v14 = 0LL;
  v32 = 0LL;
  v15 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  while ( v4 < *(_DWORD *)(v3 + 40) )
  {
    v16 = *(_QWORD *)(v3 + 32);
    v29 = 0LL;
    v31 = (__int64)v13;
    v17 = (unsigned int *)(v16 + 4LL * v4);
    sub_18001D3AC(&v29);
    v12 = sub_180586CBC(&v29, v17, v17, (__int64)&v31);
    if ( v12 >= 0 )
    {
      v12 = 0;
      v18 = v29;
      v31 = v29;
      if ( v15 == v35 )
      {
        v19 = sub_1801C0D84((__int64)&v32, v15 + 1);
        v15 = v33;
        v12 = v19;
        v14 = v32;
        if ( v19 >= 0 )
        {
          v18 = v31;
          goto LABEL_15;
        }
      }
      else
      {
LABEL_15:
        v33 = ++v15;
        v20 = (__int64 *)(v14 + 8 * (v15 - 1));
        if ( v20 )
          *v20 = v18;
      }
      v21 = v29;
      if ( v12 >= 0 )
        v21 = 0LL;
      v29 = v21;
    }
    sub_18001D3AC(&v29);
    ++v4;
    if ( v12 < 0 )
      break;
  }
  v9 = hWnd;
  v10 = v26;
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v27 + 64LL))(
            v27,
            *(unsigned int *)(v3 + 40),
            v14);
    if ( v12 >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 88LL))(
        v27,
        (unsigned int)(*(_DWORD *)(v3 + 40) - *(_DWORD *)(v3 + 44) - 1));
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 120LL))(
        v27,
        (unsigned int)(*(_DWORD *)(v3 + 40) - *(_DWORD *)(v3 + 48) - 1));
    }
  }
  for ( i = 0LL; i < v15; ++i )
  {
    v23 = *(_QWORD *)(v14 + 8 * i);
    if ( v23 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  sub_180062B8C((__int64)&v32);
  sub_180062B8C((__int64)&v32);
  if ( v12 < 0 || (v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 272LL))(v27), v12 < 0) )
  {
LABEL_30:
    v24 = v27;
    *((_DWORD *)v37 + 2) = v12;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 296LL))(v24);
  }
  StartMessagePump();
  if ( v10 )
    DestroyWindow(v9);
LABEL_33:
  sub_18001D3AC(&v27);
LABEL_34:
  if ( v28 )
    DirectUI::Element::Destroy(v28, 1);
  sub_18001D3AC((__int64 *)&ppv);
LABEL_37:
  UnInitThread(v5);
LABEL_38:
  UnInitProcessPriv(&_ImageBase);
  return 0LL;
}
