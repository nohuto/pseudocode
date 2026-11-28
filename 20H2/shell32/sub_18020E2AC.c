/*
 * XREFs of sub_18020E2AC @ 0x18020E2AC
 * Callers:
 *     sub_180277930 @ 0x180277930 (sub_180277930.c)
 * Callees:
 *     sub_180006180 @ 0x180006180 (sub_180006180.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     SHELL32_824 @ 0x1800CA110 (SHELL32_824.c)
 *     sub_1800FCD18 @ 0x1800FCD18 (sub_1800FCD18.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     wcscmp @ 0x18012D8B3 (wcscmp.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020B0D8 @ 0x18020B0D8 (sub_18020B0D8.c)
 *     sub_18020CAF0 @ 0x18020CAF0 (sub_18020CAF0.c)
 *     sub_18020E934 @ 0x18020E934 (sub_18020E934.c)
 *     sub_180219984 @ 0x180219984 (sub_180219984.c)
 */

__int64 __fastcall sub_18020E2AC(__int64 a1, __int64 a2, const WCHAR *a3, const ITEMIDLIST *a4)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned int DriveNumberW; // eax
  void *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // ebx
  _DWORD *v16; // rdi
  __int64 v17; // rax
  void *v18; // rbx
  int (__fastcall *v19)(void *, const WCHAR *, __int64, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rdi
  int (__fastcall ***v20)(_QWORD, _QWORD, _QWORD); // rbx
  bool v21; // r14
  int (__fastcall *v22)(_QWORD, void *, __int64 *); // rdi
  __int64 v23; // rax
  void *v24; // rcx
  __int64 v25; // rax
  char v26; // al
  __int64 *v27; // rcx
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-C0h] BYREF
  int (__fastcall ***v32)(_QWORD, void *, __int64 *); // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  GUID v34; // [rsp+68h] [rbp-98h] BYREF
  WCHAR value[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String2[264]; // [rsp+290h] [rbp+190h] BYREF

  *(_OWORD *)a1 = xmmword_1805FCE58;
  propBag = 0LL;
  SHGetViewStatePropertyBag(a4, L"Shell", 5u, &stru_1805F4118, (void **)&propBag);
  v7 = 0x44628C4F57807898LL - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 == 0x44628C4F57807898LL )
    v7 = 0x9B18023047163BBLL - *(_QWORD *)(a1 + 8);
  if ( !v7 )
  {
    if ( propBag )
    {
      value[0] = 0;
      PSPropertyBag_ReadStr(propBag, L"FolderType", value, 260);
      if ( value[0] )
        SHELL32_824(value, a1);
    }
  }
  v8 = 0x44628C4F57807898LL - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 == 0x44628C4F57807898LL )
    v8 = 0x9B18023047163BBLL - *(_QWORD *)(a1 + 8);
  if ( !v8
    && (unsigned int)api_ms_win_shcore_path_l1_1_0_170(a3)
    && SHCreateItemFromIDList(a4, &stru_1805F4700, &ppv) >= 0 )
  {
    if ( !sub_18020B0D8((IUnknown *)ppv, propBag) )
      *(_OWORD *)a1 = xmmword_1805F61F0;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v9 = 0x44628C4F57807898LL - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 == 0x44628C4F57807898LL )
    v9 = 0x9B18023047163BBLL - *(_QWORD *)(a1 + 8);
  if ( !v9 )
  {
    DriveNumberW = PathGetDriveNumberW(a3);
    if ( (int)sub_1800FCD18(DriveNumberW, (__int64 *)&ppv) >= 0 )
    {
      v11 = ppv;
      if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppv + 456LL))(ppv)
        || (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v11 + 368LL))(v11)
        || (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v11 + 392LL))(v11) )
      {
        *(_OWORD *)a1 = xmmword_1805F61F0;
      }
      sub_180045DDC((__int64)v11);
    }
  }
  v12 = 0x44628C4F57807898LL - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 == 0x44628C4F57807898LL )
    v12 = 0x9B18023047163BBLL - *(_QWORD *)(a1 + 8);
  if ( !v12 && !PathIsRootW(a3) && (int)sub_180006180(0LL, a4, a3, &ppv) >= 0 )
  {
    if ( (unsigned int)sub_180219984(ppv, L"ViewState", L"FolderType", value) )
      SHELL32_824(value, a1);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v13 = 0x44628C4F57807898LL - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 == 0x44628C4F57807898LL )
    v13 = 0x9B18023047163BBLL - *(_QWORD *)(a1 + 8);
  if ( !v13 )
  {
    if ( propBag )
    {
      value[0] = 0;
      PSPropertyBag_ReadStr(propBag, L"SniffedFolderType", value, 260);
      if ( value[0] )
        SHELL32_824(value, a1);
    }
  }
  v14 = 0x44628C4F57807898LL - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 == 0x44628C4F57807898LL )
    v14 = 0x9B18023047163BBLL - *(_QWORD *)(a1 + 8);
  if ( !v14 )
  {
    v15 = 0;
    v16 = &unk_1806D3050;
    while ( (int)SHGetFolderPathEx_0(*((_QWORD *)v16 - 2), 0x4000LL, 0LL, String2, 260) < 0
         || ((~(4 * (unsigned __int8)*v16) & 8 | 2) & (unsigned __int8)SHELL32_850(String2, a3)) == 0 )
    {
      ++v15;
      v16 += 6;
      if ( v15 >= 9 )
        goto LABEL_47;
    }
    *(_OWORD *)a1 = *(_OWORD *)*(&off_1806D3048 + 3 * (int)v15);
  }
LABEL_47:
  sub_18020CAF0(dword_1806D8AE8, 1u);
  if ( propBag )
  {
    v34 = (GUID)xmmword_1805FCE58;
    if ( PSPropertyBag_ReadGUID(propBag, L"KnownFolderDerivedFolderType", &v34) >= 0 )
      *(GUID *)a1 = v34;
    v17 = 0x44628C4F57807898LL - *(_QWORD *)&v34.Data1;
    if ( *(_QWORD *)&v34.Data1 == 0x44628C4F57807898LL )
      v17 = 0x9B18023047163BBLL - *(_QWORD *)v34.Data4;
    if ( !v17 )
    {
      ppv = 0LL;
      if ( CoCreateInstance(&stru_180601FC0, 0LL, 1u, &stru_1805FEBA8, &ppv) >= 0 )
      {
        v18 = ppv;
        v32 = 0LL;
        v19 = *(int (__fastcall **)(void *, const WCHAR *, __int64, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)ppv + 80LL);
        sub_18001D3AC((__int64 *)&v32);
        if ( v19(v18, a3, 1LL, (int (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v32) >= 0 )
        {
          v20 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v32;
          v33 = 0LL;
          v21 = 0;
          v22 = **v32;
          sub_18001D3AC(&v33);
          if ( v22(v20, &unk_1805FEBF0, &v33) >= 0 )
          {
            pvar.vt = 0;
            if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v33 + 24LL))(
                   v33,
                   L"SniffPolicy",
                   &pvar) >= 0 )
              v21 = wcscmp(pvar.bstrVal, L"override") == 0;
            PropVariantClear(&pvar);
          }
          v23 = *(_QWORD *)a1 - 0x44628C4F57807898LL;
          if ( *(_QWORD *)a1 == 0x44628C4F57807898LL )
            v23 = *(_QWORD *)(a1 + 8) - 0x9B18023047163BBLL;
          if ( (!v23 || v21)
            && ((int (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), GUID *))(*v32)[9])(v32, &v34) >= 0 )
          {
            PSPropertyBag_WriteGUID(propBag, L"KnownFolderDerivedFolderType", &v34);
            *(GUID *)a1 = v34;
          }
          sub_18001D3AC(&v33);
        }
        sub_18001D3AC((__int64 *)&v32);
      }
      v24 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
      }
    }
  }
  sub_180071A98((__int64 *)&propBag);
  v25 = 0x44628C4F57807898LL - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 == 0x44628C4F57807898LL )
    v25 = 0x9B18023047163BBLL - *(_QWORD *)(a1 + 8);
  if ( !v25 )
  {
    v26 = sub_18020E934(a3);
    v27 = &qword_18064F180;
    if ( !v26 )
      v27 = (__int64 *)&xmmword_1805F61F0;
    *(_OWORD *)a1 = *(_OWORD *)v27;
  }
  return a1;
}
