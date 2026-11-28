/*
 * XREFs of sub_180396E78 @ 0x180396E78
 * Callers:
 *     sub_180396BA4 @ 0x180396BA4 (sub_180396BA4.c)
 * Callees:
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9D68 @ 0x1801D9D68 (sub_1801D9D68.c)
 *     sub_18038F820 @ 0x18038F820 (sub_18038F820.c)
 *     sub_18038F92C @ 0x18038F92C (sub_18038F92C.c)
 *     sub_18038F9B8 @ 0x18038F9B8 (sub_18038F9B8.c)
 *     sub_180397334 @ 0x180397334 (sub_180397334.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180396E78(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v4; // esi
  unsigned int i; // r14d
  __int64 v6; // rdx
  void *v7; // rdi
  unsigned __int64 v8; // r12
  _QWORD *v9; // rcx
  bool v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v17; // [rsp+60h] [rbp-10h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v15);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0xCEu, (__int64)&unk_180638AE0, v3);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v17);
    if ( v4 >= 0 )
    {
      for ( i = 0; i < v17; ++i )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v15 + 32LL))(
               v15,
               i,
               &stru_1805F69D8,
               &v16) >= 0 )
        {
          v12 = v16;
          if ( v16 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
          sub_18038F92C(&v12, (__int64)L"DomainJoined", &v11);
          if ( !v11 && (int)sub_18038F9B8(&v12, (__int64)L"ComputerName", &pv) >= 0 )
          {
            v7 = pv;
            if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
              sub_1801D9D68(*((_QWORD *)off_1806D3008 + 12), 0xCCu, (__int64)&unk_180638AE0, (const wchar_t *)pv);
            sub_18038F820((_QWORD *)(a1 + 32), v6, (LPCWCH *)&pv, &v14);
            v8 = v14;
            if ( (int)sub_180397334(a1 + 32, v14) < 0 )
            {
              CoTaskMemFree(v7);
              if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
                sub_1801D9D68(*((_QWORD *)off_1806D3008 + 12), 0xCDu, (__int64)&unk_180638AE0, (const wchar_t *)v7);
            }
            else
            {
              v9 = (_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v8);
              if ( v9 )
                *v9 = v7;
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          sub_180026244(&v12);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v4;
}
