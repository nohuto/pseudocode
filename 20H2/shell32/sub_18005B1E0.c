/*
 * XREFs of sub_18005B1E0 @ 0x18005B1E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800157FC @ 0x1800157FC (sub_1800157FC.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180045238 @ 0x180045238 (sub_180045238.c)
 *     sub_180045700 @ 0x180045700 (sub_180045700.c)
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1800B23A0 @ 0x1800B23A0 (sub_1800B23A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DD8E4 @ 0x1801DD8E4 (sub_1801DD8E4.c)
 */

// Hidden C++ exception states: #wind=2
HRESULT __fastcall sub_18005B1E0(IUnknown **that, GUID *guidService, IID *riid, void **ppvOut)
{
  IUnknown **v7; // rbp
  unsigned int v8; // ebx
  HRESULT v9; // esi
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  _UNKNOWN **v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  HRESULT result; // eax
  bool v25; // zf
  _DWORD *v26; // rcx
  void *v27; // r8
  _QWORD *v28; // r9
  _DWORD *v29; // rcx
  __int64 v30; // r8
  _QWORD *v31; // r9
  _DWORD *v32; // rcx
  __int64 v33; // r8
  _QWORD *v34; // r9
  char *v35; // r8
  _QWORD *v36; // r9
  int v37; // eax
  char *v38; // rax
  _DWORD *v39; // rcx
  _DWORD *v40; // rcx
  void *v41; // r8
  _DWORD *v42; // rcx
  void *v43; // r8
  HRESULT v44; // eax
  LPVOID v45; // rbx
  __int64 (__fastcall *v46)(LPVOID, IUnknown *, const IID *, __int64 *); // rsi
  LPVOID ppv; // [rsp+30h] [rbp-58h] BYREF
  __int64 v48; // [rsp+38h] [rbp-50h] BYREF

  v7 = that;
  v8 = 0;
  *ppvOut = 0LL;
  v9 = -2147467263;
  v10 = *(_QWORD *)&guidService->Data1 - 0x49506612B6E09DFBLL;
  if ( *(_QWORD *)&guidService->Data1 == 0x49506612B6E09DFBLL )
    v10 = *(_QWORD *)guidService->Data4 - 0x4A4B2F0BEE172A99LL;
  if ( !v10 )
  {
    if ( !that[13] && !*((_DWORD *)that + 49) )
      goto LABEL_47;
    goto LABEL_39;
  }
  v11 = *(_QWORD *)&guidService->Data1 - 0x4988528C3552E971LL;
  if ( *(_QWORD *)&guidService->Data1 == 0x4988528C3552E971LL )
    v11 = *(_QWORD *)guidService->Data4 + 0x597AA0D06A9B8A42LL;
  if ( !v11 )
  {
    if ( that[16] )
      goto LABEL_47;
    goto LABEL_39;
  }
  v12 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
    v12 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
  if ( !v12 )
    goto LABEL_65;
  v13 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_SInPlaceBrowser.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Data1 )
    v13 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_SInPlaceBrowser.Data4;
  if ( !v13 )
  {
LABEL_65:
    if ( !that[17] )
      goto LABEL_39;
    ppv = 0LL;
    sub_18001D3AC((__int64 *)&ppv);
    v44 = CoCreateInstance(&stru_180602E28, 0LL, 5u, &stru_180626150, &ppv);
    v9 = v44;
    if ( v44 >= 0 )
    {
      v48 = 0LL;
      v45 = ppv;
      v46 = *(__int64 (__fastcall **)(LPVOID, IUnknown *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL);
      sub_18001D3AC(&v48);
      v9 = v46(v45, v7[17], &stru_1805FEEE0, &v48);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(__int64, GUID *, IID *, void **))(*(_QWORD *)v48 + 24LL))(
               v48,
               guidService,
               riid,
               ppvOut);
      sub_18001D3AC(&v48);
    }
    sub_18001D3AC((__int64 *)&ppv);
    goto LABEL_56;
  }
  v14 = *(_QWORD *)&guidService->Data1 - 0x435269A95815AEBELL;
  if ( *(_QWORD *)&guidService->Data1 == 0x435269A95815AEBELL )
    v14 = *(_QWORD *)guidService->Data4 + 0x2586B74BFA27E257LL;
  if ( !v14 )
  {
    if ( ((_DWORD)that[23] & 0x100100) == 0 )
      goto LABEL_47;
    goto LABEL_39;
  }
  v15 = *(_QWORD *)&guidService->Data1 - 0x43983110C2B937A9LL;
  if ( *(_QWORD *)&guidService->Data1 == 0x43983110C2B937A9LL )
    v15 = *(_QWORD *)guidService->Data4 - 0x44D242634CF3568ALL;
  if ( !v15 )
  {
    v37 = *((_DWORD *)that + 46);
    if ( (v37 & 0x8000) != 0 || (v37 & 0x400) == 0 )
      goto LABEL_47;
    goto LABEL_39;
  }
  v16 = *(_QWORD *)&guidService->Data1 - 0x457BFE07515E6577LL;
  if ( *(_QWORD *)&guidService->Data1 == 0x457BFE07515E6577LL )
    v16 = *(_QWORD *)guidService->Data4 + 0x7BC371052F941C46LL;
  if ( !v16 )
    goto LABEL_47;
  v17 = *(_QWORD *)&guidService->Data1 - 0x4EFBEB2C94724F59LL;
  if ( *(_QWORD *)&guidService->Data1 == 0x4EFBEB2C94724F59LL )
    v17 = *(_QWORD *)guidService->Data4 - 0x7D6F49F638852BADLL;
  if ( !v17 )
  {
    if ( ((_DWORD)that[23] & 0x10003) != 1 )
      goto LABEL_39;
    v25 = !sub_1800157FC(that[14]);
    goto LABEL_45;
  }
  v18 = *(_QWORD *)&guidService->Data1 - 0x4378EA252E228BA3LL;
  if ( *(_QWORD *)&guidService->Data1 == 0x4378EA252E228BA3LL )
    v18 = *(_QWORD *)guidService->Data4 - 0x56A3EBFA74D5B697LL;
  if ( !v18 )
  {
    if ( that[29] )
    {
      if ( !sub_18004E450(riid, &iid) )
      {
        if ( sub_18004E450(v26, &xmmword_1805FEEF0) )
        {
          *v31 = v30;
          v9 = 0;
          goto LABEL_54;
        }
        if ( !sub_18004E450(v29, &stru_1805FEEE0) )
        {
          if ( sub_18004E450(v32, &stru_1805F5070) )
          {
            *v36 = v35;
            v9 = 0;
            goto LABEL_54;
          }
          goto LABEL_76;
        }
        *v34 = v33;
        v9 = 0;
        goto LABEL_55;
      }
      *v28 = v27;
    }
    else
    {
      result = IUnknown_QueryService(that[28], guidService, riid, ppvOut);
      if ( result != -2147467263 )
        return result;
      v38 = (char *)sub_180045238((__int64)&ppv);
      sub_180045700((__int64 *)v7 + 29, v38);
      if ( ppv )
      {
        ppv = 0LL;
        sub_1800B23A0();
      }
      if ( !v7[29] )
        return -2147024882;
      *ppvOut = 0LL;
      if ( !sub_18004E450(riid, &iid) )
      {
        if ( sub_18004E450(v39, &xmmword_1805FEEF0) )
        {
          *ppvOut = v41;
          v9 = 0;
          goto LABEL_54;
        }
        if ( !sub_18004E450(v40, &stru_1805FEEE0) )
        {
          if ( sub_18004E450(v42, &stru_1805F5070) )
          {
            *ppvOut = v35;
            v9 = 0;
            goto LABEL_54;
          }
LABEL_76:
          v9 = sub_1801DD8E4(v35 + 8, riid);
          if ( v9 == -2147467262 )
            v9 = -2147467262;
LABEL_54:
          if ( v9 < 0 )
            goto LABEL_56;
          goto LABEL_55;
        }
        *ppvOut = v43;
        v9 = 0;
LABEL_55:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppvOut + 8LL))(*ppvOut);
        goto LABEL_56;
      }
      *ppvOut = v27;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 8LL))(v27);
    v9 = 0;
LABEL_56:
    if ( v9 != -2147467263 )
      return v9;
    goto LABEL_39;
  }
  v19 = *(_QWORD *)&guidService->Data1 - 0x45FA3C3EEE27BC3CLL;
  if ( *(_QWORD *)&guidService->Data1 == 0x45FA3C3EEE27BC3CLL )
    v19 = *(_QWORD *)guidService->Data4 - 0x603C04EE83C26F85LL;
  if ( !v19 )
  {
    if ( ((_DWORD)that[23] & 0x400) == 0 )
      goto LABEL_47;
    goto LABEL_39;
  }
  v20 = *(_QWORD *)&guidService->Data1 - 0x40AAF578E1380B20LL;
  if ( *(_QWORD *)&guidService->Data1 == 0x40AAF578E1380B20LL )
    v20 = *(_QWORD *)guidService->Data4 - 0x36081BD12BA27DBBLL;
  if ( !v20 )
  {
    if ( that[33] )
      goto LABEL_47;
    goto LABEL_39;
  }
  v21 = &off_1805AFEF0;
  while ( 1 )
  {
    v22 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)*v21;
    if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)*v21 )
      v22 = *(_QWORD *)guidService->Data4 - *((_QWORD *)*v21 + 1);
    if ( !v22 )
      break;
    ++v8;
    v21 += 2;
    if ( v8 >= 3 )
      goto LABEL_39;
  }
  v25 = (*((_DWORD *)&unk_1805AFEE8 + 4 * (int)v8) & (_DWORD)v7[23]) == 0;
LABEL_45:
  if ( !v25 )
  {
    that = v7;
LABEL_47:
    v9 = QISearch(that, &stru_18059A590, riid, ppvOut);
    goto LABEL_56;
  }
LABEL_39:
  v23 = *(_QWORD *)&guidService->Data1 - 0x4546D98176876E96LL;
  if ( *(_QWORD *)&guidService->Data1 == 0x4546D98176876E96LL )
    v23 = *(_QWORD *)guidService->Data4 - 0x3CCEB40AD015F894LL;
  if ( !v23 )
    return v9;
  return IUnknown_QueryService(v7[28], guidService, riid, ppvOut);
}
