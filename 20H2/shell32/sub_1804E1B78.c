/*
 * XREFs of sub_1804E1B78 @ 0x1804E1B78
 * Callers:
 *     sub_18005A818 @ 0x18005A818 (sub_18005A818.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804E1B78(__int64 a1, _OWORD *a2)
{
  __int64 v2; // rsi
  HRESULT v4; // edi
  char v5; // bl
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  LPVOID ppv; // [rsp+38h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 )
  {
    v4 = 0;
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(a1 + 80));
    v5 = *(_BYTE *)(v2 + 56);
    *(_BYTE *)(v2 + 56) = 1;
    *(_OWORD *)(v2 + 40) = *a2;
    LeaveCriticalSection((LPCRITICAL_SECTION)v2);
    if ( !v5 )
    {
      v4 = CoCreateInstance(&stru_1805F4018, 0LL, 3u, &stru_1805F4028, &ppv);
      if ( v4 >= 0 )
      {
        v6 = sub_1801119B0(0x48uLL);
        v7 = v6;
        if ( v6 )
        {
          v6[11] = 0;
          v6[12] = 0;
          *((_QWORD *)v6 + 7) = 0LL;
          v6[16] = 0;
          v6[10] = 1;
          *(_QWORD *)v6 = off_1805CDD98;
          *((_QWORD *)v6 + 1) = off_1805B5F68;
          *((_QWORD *)v6 + 2) = off_1805B5EA0;
          *((_QWORD *)v6 + 3) = off_1805B5EC0;
          *((_QWORD *)v6 + 4) = off_1805B5E80;
        }
        else
        {
          v7 = 0LL;
        }
        if ( v7 )
        {
          v4 = (*(__int64 (__fastcall **)(LPVOID, _DWORD *, void *, __int64, _DWORD))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 v7,
                 &unk_180649F50,
                 -1LL,
                 0);
          (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
        }
        else
        {
          v4 = -2147024882;
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
