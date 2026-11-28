/*
 * XREFs of sub_180546610 @ 0x180546610
 * Callers:
 *     sub_1805460D0 @ 0x1805460D0 (sub_1805460D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180544BE4 @ 0x180544BE4 (sub_180544BE4.c)
 *     sub_180544DFC @ 0x180544DFC (sub_180544DFC.c)
 *     sub_180546FD0 @ 0x180546FD0 (sub_180546FD0.c)
 */

__int64 __fastcall sub_180546610(__int64 a1, __int64 a2, BSTR *a3)
{
  __int64 v3; // rbx
  unsigned int v5; // r14d
  int v7; // r15d
  int v8; // eax
  int v9; // eax
  int v10; // eax
  BSTR v12; // rax
  bool v13; // zf
  UINT v14; // edx
  __int64 *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // xmm1_8
  unsigned int v18; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+28h] [rbp-D8h] BYREF
  LPARAM lParam[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h]
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = *(_QWORD *)(a1 + 104);
  v5 = *(_DWORD *)(a1 + 116);
  v7 = *(_DWORD *)(a1 + 124);
  *a3 = 0LL;
  v8 = (*(_DWORD *)(a1 + 128) >> 1) & 7;
  v19 = v3;
  v18 = v5;
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 != 2 )
        return 2147614723LL;
    }
    else
    {
      if ( !*(_DWORD *)(a2 + 8) )
      {
        if ( !(unsigned int)sub_180544BE4(a1, a3) )
          return 0LL;
        LoadStringW(hInstance, 0x3235u, Buffer, 100);
        v12 = SysAllocString(Buffer);
        *a3 = v12;
        v13 = v12 == 0LL;
LABEL_23:
        if ( v13 )
          return 2147942414LL;
        return 0LL;
      }
      if ( (int)sub_180544DFC(a1, a2, &v19, &v18) < 0 )
        return 2147614723LL;
      v3 = v19;
      v5 = v18;
      v7 = sub_180546FD0(*(_QWORD *)(v19 + 16), v18);
    }
    if ( (unsigned int)SendMessageW(*(HWND *)(v3 + 16), 0x417u, (int)v5, (LPARAM)lParam) && (lParam[1] & 0x100) != 0 )
    {
      v14 = 12855;
    }
    else
    {
      if ( *(_DWORD *)(v3 + 60) != *(_DWORD *)(a1 + 124) )
      {
        if ( (unsigned int)SendMessageW(*(HWND *)(v3 + 16), 0x44Bu, v7, 0LL) - 1 > 0x102
          || SendMessageW(*(HWND *)(v3 + 16), 0x44Bu, v7, (LPARAM)Buffer) <= 0 )
        {
LABEL_20:
          if ( (*(_DWORD *)(a1 + 128) & 0xE) == 4 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
          v13 = *a3 == 0LL;
          goto LABEL_23;
        }
        SHStripMneumonicW(Buffer);
LABEL_19:
        *a3 = SysAllocString(Buffer);
        goto LABEL_20;
      }
      v14 = 12856;
    }
    LoadStringW(hInstance, v14, Buffer, 260);
    goto LABEL_19;
  }
  v15 = *(__int64 **)(a1 + 40);
  if ( !v15 )
    return 2147614723LL;
  v16 = *v15;
  v17 = *(_QWORD *)(a2 + 16);
  *(_OWORD *)lParam = *(_OWORD *)a2;
  v21 = v17;
  return (*(__int64 (__fastcall **)(__int64 *, LPARAM *))(v16 + 80))(v15, lParam);
}
