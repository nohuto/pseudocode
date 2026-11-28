/*
 * XREFs of sub_1804A2C68 @ 0x1804A2C68
 * Callers:
 *     sub_1804A2B44 @ 0x1804A2B44 (sub_1804A2B44.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18008A97C @ 0x18008A97C (sub_18008A97C.c)
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     sub_1800D52E8 @ 0x1800D52E8 (sub_1800D52E8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FB9BC @ 0x1802FB9BC (sub_1802FB9BC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804A2C68(
        __int64 a1,
        IUnknown *a2,
        const WCHAR *a3,
        __int64 (__fastcall ***a4)(_QWORD, const IID *, __int64 *),
        int a5,
        char *a6)
{
  void *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // r8d
  int v13; // ecx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rdx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF
  int v21; // [rsp+40h] [rbp-28h] BYREF
  int v22; // [rsp+44h] [rbp-24h]
  unsigned int v23; // [rsp+48h] [rbp-20h]
  int v24; // [rsp+4Ch] [rbp-1Ch]

  sub_1800D52E8(a1);
  *(_QWORD *)a1 = &off_1805CC7E8;
  sub_1800C09A0(a2, (HWND *)&pv);
  *(_QWORD *)(a1 + 16) = pv;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = a5;
  *(_WORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  if ( a6 )
  {
    sub_18004D410(&pv, a6, 0xFFFFFFFFFFFFFFFFuLL);
    if ( (LPVOID *)(a1 + 128) == &pv )
    {
      v9 = pv;
    }
    else
    {
      sub_180058D2C((void **)(a1 + 128), pv);
      v9 = 0LL;
    }
    if ( v9 )
      CoTaskMemFree(v9);
  }
  *(_QWORD *)(a1 + 60) = 0LL;
  *(_OWORD *)(a1 + 72) = 0LL;
  *(_OWORD *)(a1 + 88) = 0LL;
  *(_OWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  if ( IUnknown_QueryService(a2, &guidService, &stru_1805FDD10, &ppvOut) >= 0 )
  {
    if ( (**(int (__fastcall ***)(void *, const IID *, LPVOID *))ppvOut)(ppvOut, &stru_1805FC460, &pv) >= 0 )
    {
      *(_BYTE *)(a1 + 53) = (*(unsigned int (__fastcall **)(LPVOID, __int64))(*(_QWORD *)pv + 160LL))(pv, a1 + 60) == 0;
      *(_BYTE *)(a1 + 52) = (*(unsigned int (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv + 184LL))(pv, 0LL) == 0;
      if ( !(*(unsigned int (__fastcall **)(LPVOID, int *))(*(_QWORD *)pv + 208LL))(pv, &v21)
        && (v10 = v23) != 0
        && (v12 = v24) != 0 )
      {
        v13 = v21;
        *(_DWORD *)(a1 + 84) = v21;
        v14 = v22;
        *(_DWORD *)(a1 + 88) = v22;
        *(_DWORD *)(a1 + 100) = v10;
        *(_DWORD *)(a1 + 104) = v12;
        *(_DWORD *)(a1 + 92) = v13;
      }
      else
      {
        v15 = *(unsigned int *)(Global_WindowsStorage_Untyped_rgshil(v11, v10) + 48);
        *(_DWORD *)(a1 + 84) = v15;
        *(_DWORD *)(a1 + 88) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v15, v16) + 52);
        v14 = 1;
        *(_DWORD *)(a1 + 92) = 1;
        *(_DWORD *)(a1 + 104) = 1;
        *(_DWORD *)(a1 + 100) = 1;
      }
      *(_DWORD *)(a1 + 96) = v14;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
    }
    sub_18008A97C((__int64)ppvOut, (__int64)&stru_1805FDD10, (_DWORD *)(a1 + 56));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *(_QWORD *)(a1 + 24) = StrDupW(a3);
  sub_1802FB9BC((__int64 *)(a1 + 32), a4);
  return a1;
}
