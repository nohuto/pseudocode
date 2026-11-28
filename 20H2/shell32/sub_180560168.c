/*
 * XREFs of sub_180560168 @ 0x180560168
 * Callers:
 *     sub_1803296A0 @ 0x1803296A0 (sub_1803296A0.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_1800C57B4 @ 0x1800C57B4 (sub_1800C57B4.c)
 *     sub_1800F0338 @ 0x1800F0338 (sub_1800F0338.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180127A9C @ 0x180127A9C (sub_180127A9C.c)
 *     sub_18012CB90 @ 0x18012CB90 (sub_18012CB90.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_1801E34AC @ 0x1801E34AC (sub_1801E34AC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180560168(__int64 a1, HWND a2, IUnknown *a3)
{
  IUnknown *v3; // r10
  __int64 v6; // r8
  __int64 v7; // r9
  HRESULT Service; // ebx
  signed int LastError; // eax
  void *v10; // rcx
  int v11; // eax
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  IPropertyBag *propBag; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v18[2]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v19[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v20; // [rsp+78h] [rbp-88h] BYREF
  int v21; // [rsp+84h] [rbp-7Ch]
  _QWORD v22[2]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v23[3]; // [rsp+98h] [rbp-68h] BYREF
  __int16 v24; // [rsp+B0h] [rbp-50h]
  _QWORD v25[3]; // [rsp+B8h] [rbp-48h] BYREF
  __int16 v26; // [rsp+D0h] [rbp-30h]
  _QWORD v27[3]; // [rsp+D8h] [rbp-28h] BYREF
  __int16 v28; // [rsp+F0h] [rbp-10h]
  __int64 v29; // [rsp+F8h] [rbp-8h]
  __int64 (__fastcall **v30)(_QWORD, __int64); // [rsp+100h] [rbp+0h] BYREF
  __int64 v31; // [rsp+108h] [rbp+8h]
  int v32; // [rsp+114h] [rbp+14h]
  __int64 (__fastcall **v33)(_QWORD, __int64); // [rsp+128h] [rbp+28h] BYREF
  __int64 v34; // [rsp+130h] [rbp+30h]
  int v35; // [rsp+13Ch] [rbp+3Ch]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+150h] [rbp+50h] BYREF
  _UNKNOWN *retaddr; // [rsp+1D8h] [rbp+D8h]
  LPVOID ppv; // [rsp+1E0h] [rbp+E0h] BYREF
  IUnknown *v39; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v40; // [rsp+1F8h] [rbp+F8h] BYREF

  v39 = a3;
  v29 = -2LL;
  v3 = a3;
  v6 = *(unsigned int *)(a1 + 36);
  if ( (_DWORD)v6 )
  {
    v7 = *(_QWORD *)(a1 + 40);
    if ( v7 )
    {
      WinSqmAddToStream(0LL, *(unsigned int *)(a1 + 32), v6, v7);
      v3 = v39;
    }
  }
  if ( !*(_DWORD *)a1 )
  {
    if ( !v3 || *(int *)(a1 + 4) <= 0 )
      return (unsigned int)-2147467259;
    if ( *(_BYTE *)(a1 + 24) )
    {
      Service = IUnknown_QueryService(v3, &guidService, &riid, &ppvOut);
      if ( Service < 0 )
        goto LABEL_34;
      Service = (*(__int64 (__fastcall **)(void *, void *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
                  ppvOut,
                  &unk_180605EF8,
                  &v13);
      if ( Service >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, *(unsigned int *)(a1 + 4));
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      v10 = ppvOut;
    }
    else
    {
      Service = IUnknown_QueryService(v3, &stru_1805F5130, &stru_1805F4118, (void **)&propBag);
      if ( Service < 0 )
        goto LABEL_34;
      Service = PSPropertyBag_WriteInt(propBag, L"ControlPanelNavLinkClicked", *(_DWORD *)(a1 + 4));
      v10 = propBag;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
LABEL_34:
    v22[0] = &v39;
    v22[1] = a1;
    v27[0] = retaddr;
    v27[1] = "shell\\lib\\dui\\cpnavlinks.cpp";
    v27[2] = 0LL;
    v28 = 223;
    if ( sub_180127A9C(dword_1806D8718) )
    {
      sub_180063BEC(&v20);
      v11 = sub_18012CB90((__int64)v22);
      if ( v11 < 0 )
        sub_1801DF924(v11, (__int64)&v20, 0x17AA941u, (__int64)v27);
      if ( v20 )
        *(_DWORD *)(v20 + 16) = v21;
    }
    return (unsigned int)Service;
  }
  if ( *(_DWORD *)a1 != 1 )
  {
    if ( *(_DWORD *)a1 == 2 && *(_QWORD *)(a1 + 8) )
    {
      Service = CoCreateInstance(&stru_180602000, 0LL, 1u, &stru_1806000D8, &ppv);
      if ( Service >= 0 )
      {
        if ( !*(_BYTE *)(a1 + 25)
          && (**(int (__fastcall ***)(LPVOID, const IID *, __int64 *))ppv)(ppv, &stru_1805F2DE8, &v40) >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 48LL))(v40);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
        }
        v16 = a1;
        v23[0] = retaddr;
        v23[1] = "shell\\lib\\dui\\cpnavlinks.cpp";
        v23[2] = 0LL;
        v24 = 297;
        if ( sub_180127A9C(dword_1806D8718) )
        {
          sub_1801E34AC(v18);
          v18[0] = off_1805ABFE0;
          v18[1] = &v16;
          sub_1800F0338((__int64)&v30, 24815937, (__int64)v23);
          sub_1800C57B4((__int64)v18, &v30);
          if ( v31 )
            *(_DWORD *)(v31 + 16) = v32;
        }
        Service = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, IUnknown *))(*(_QWORD *)ppv + 24LL))(
                    ppv,
                    *(_QWORD *)(a1 + 8),
                    *(_QWORD *)(a1 + 16),
                    v39);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      return (unsigned int)Service;
    }
    return (unsigned int)-2147467259;
  }
  if ( !*(_QWORD *)(a1 + 8) )
    return (unsigned int)-2147467259;
  v17 = a1;
  v25[0] = retaddr;
  v25[1] = "shell\\lib\\dui\\cpnavlinks.cpp";
  v25[2] = 0LL;
  v26 = 255;
  if ( sub_180127A9C(dword_1806D8718) )
  {
    sub_1801E34AC(v19);
    v19[0] = off_1805ABFD8;
    v19[1] = &v17;
    sub_1800F0338((__int64)&v33, 24815937, (__int64)v25);
    sub_1800C57B4((__int64)v19, &v33);
    if ( v34 )
      *(_DWORD *)(v34 + 16) = v35;
  }
  memset(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 512;
  pExecInfo.hwnd = a2;
  pExecInfo.lpFile = *(LPCWSTR *)(a1 + 8);
  pExecInfo.lpParameters = *(LPCWSTR *)(a1 + 16);
  pExecInfo.nShow = 1;
  if ( ShellExecuteExW(&pExecInfo) )
  {
    return 0;
  }
  else
  {
    LastError = GetLastError();
    Service = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return (unsigned int)Service;
}
