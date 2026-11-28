/*
 * XREFs of sub_18053AFA0 @ 0x18053AFA0
 * Callers:
 *     sub_18053BA4C @ 0x18053BA4C (sub_18053BA4C.c)
 * Callees:
 *     sub_1800AD3D0 @ 0x1800AD3D0 (sub_1800AD3D0.c)
 *     sub_1800BA7D0 @ 0x1800BA7D0 (sub_1800BA7D0.c)
 *     sub_1800C7840 @ 0x1800C7840 (sub_1800C7840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053B228 @ 0x18053B228 (sub_18053B228.c)
 *     sub_18053B25C @ 0x18053B25C (sub_18053B25C.c)
 */

void __fastcall sub_18053AFA0(__int64 a1, __int64 a2, __int64 a3, IUnknown *a4)
{
  int v7; // r14d
  __int64 v8; // r15
  int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // rax
  _DWORD *v12; // rdi
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-48h] BYREF
  __int64 v15; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v16[3]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+70h] [rbp-10h]

  if ( a3 && a2 == *(_QWORD *)(a1 + 552) )
  {
    v7 = 1;
    sub_1800C7840(a3 + 16, &v13);
    v8 = v13;
    ppvOut = 0LL;
    v15 = v13;
    if ( IUnknown_QueryService(a4, &SID_SMenuPopup, &stru_1805FC450, &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v15);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( !*(_QWORD *)a1 )
    {
      sub_18053B25C(a1, 1LL, 0LL);
      *(_DWORD *)(a1 + 520) |= 4u;
    }
    v9 = *(_DWORD *)(a1 + 520);
    if ( (v9 & 2) == 0 )
    {
      *(_QWORD *)(a1 + 8) = v15;
      *(_DWORD *)(a1 + 520) = v9 | 2;
      v7 = FDSA_Initialize(48LL, 10LL, a1 + 16, a1 + 40, 10);
      GetCursorPos((LPPOINT)(a1 + 524));
    }
    if ( v7 )
    {
      v10 = v15;
      v18 = 0LL;
      ++*(_DWORD *)(a3 + 64);
      v16[2] = v10;
      v17 = 0LL;
      v16[0] = a3;
      v16[1] = v8;
      FDSA_InsertItem(a1 + 16, 0x7FFFFFFFLL, v16);
      v11 = sub_1800AD3D0(a1);
      v12 = (_DWORD *)v11;
      if ( v11 && (*(_BYTE *)(v11 + 304) & 0x40) != 0 || !GetCapture() )
        sub_18053B228(a1);
      if ( v12 )
        sub_1800BA7D0(v12);
    }
    else
    {
      if ( *(_QWORD *)a1 )
      {
        UnhookWindowsHookEx(*(HHOOK *)a1);
        *(_QWORD *)a1 = 0LL;
      }
      *(_QWORD *)(a1 + 8) = 0LL;
    }
  }
}
