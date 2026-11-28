/*
 * XREFs of sub_1801D58A0 @ 0x1801D58A0
 * Callers:
 *     sub_1801D96B0 @ 0x1801D96B0 (sub_1801D96B0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800D6FC0 @ 0x1800D6FC0 (sub_1800D6FC0.c)
 *     sub_1801D3DEC @ 0x1801D3DEC (sub_1801D3DEC.c)
 *     sub_1801D4B68 @ 0x1801D4B68 (sub_1801D4B68.c)
 *     sub_1801D54E8 @ 0x1801D54E8 (sub_1801D54E8.c)
 *     sub_1801D7150 @ 0x1801D7150 (sub_1801D7150.c)
 */

__int64 __fastcall sub_1801D58A0(__int64 pData, HWND hWnd, int a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rbx
  unsigned int v8; // ecx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  HWND *v11; // r14
  int v12; // eax
  HRESULT v13; // eax
  BOOL v14; // ecx
  DWORD (__cdecl *v15)(LPVOID); // rcx
  DWORD v16; // eax
  HWND Parent; // rax
  HWND v18; // rax
  BOOL value; // [rsp+60h] [rbp+18h] BYREF

  if ( a3 != 78 )
  {
    v7 = 0LL;
    if ( a3 == 275 && a4 == 1 )
    {
      v8 = *(_DWORD *)(pData + 772);
      LODWORD(v9) = 10;
      if ( v8 >= 0xA )
      {
        if ( v8 >= 0x14 )
        {
          KillTimer(hWnd, 1uLL);
        }
        else
        {
          v10 = *(_QWORD *)(pData + 736);
          if ( v10 )
            v9 = 10LL * *(_QWORD *)(pData + 744) / v10;
          sub_1801D7150(pData, (unsigned int)(v9 + 10));
        }
      }
    }
    return v7;
  }
  v11 = (HWND *)a5;
  v12 = *(_DWORD *)(a5 + 16);
  switch ( v12 )
  {
    case -209:
      v7 = 0LL;
      if ( *(_DWORD *)(pData + 712) )
        return v7;
      v7 = 1LL;
      if ( (unsigned int)ShellMessageBoxWrapW(hInstance, hWnd, 12581LL, 12560LL, 308) != 6 )
      {
        SetWindowLongPtrW(hWnd, 0, 1LL);
        return v7;
      }
      *(_DWORD *)(pData + 712) = 1;
      return 0LL;
    case -207:
      sub_1801D4B68(pData, 0, 0);
      sub_1801D54E8(pData, (__int64)hWnd);
      return 1LL;
    case -201:
      KillTimer(hWnd, 1uLL);
      return 0LL;
  }
  v7 = 0LL;
  if ( v12 == -200 )
  {
    sub_1801D3DEC(pData, hWnd);
    *(_QWORD *)(pData + 696) = hWnd;
    PostMessageW(*v11, 0x470u, 0LL, 0LL);
    v13 = PSPropertyBag_ReadBOOL(*(IPropertyBag **)(pData + 688), L"Erase", &value);
    v14 = value;
    v7 = 1LL;
    if ( v13 < 0 )
      v14 = 0;
    value = v14;
    if ( !v14 )
      SetTimer(hWnd, 1uLL, 0x3E8u, 0LL);
    _InterlockedAdd((volatile signed __int32 *)(pData + 128), 1u);
    v15 = (DWORD (__cdecl *)(LPVOID))sub_1801D0DD0;
    if ( !value )
      v15 = (DWORD (__cdecl *)(LPVOID))sub_1801CDC40;
    if ( !SHCreateThread(v15, (void *)pData, 0xCu, 0LL) )
    {
      v16 = sub_180036360();
      PSPropertyBag_WriteDWORD(*(IPropertyBag **)(pData + 688), L"HR", v16);
      Parent = GetParent(hWnd);
      PostMessageW(Parent, 0x470u, 0LL, 2LL);
      v18 = GetParent(hWnd);
      PostMessageW(v18, 0x471u, 1uLL, 0LL);
      sub_1800D6FC0((volatile signed __int32 *)pData);
    }
  }
  return v7;
}
