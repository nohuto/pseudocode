/*
 * XREFs of sub_18054E0DC @ 0x18054E0DC
 * Callers:
 *     sub_18054BC00 @ 0x18054BC00 (sub_18054BC00.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18054E0DC(__int64 a1, int a2, LPVOID *a3)
{
  LPVOID *v3; // r12
  __int64 v5; // rcx
  int v6; // esi
  int v7; // ebp
  unsigned int i; // r14d
  _DWORD *v9; // rax
  _DWORD *v10; // rbx
  __int64 result; // rax
  HRESULT v12; // ebx
  __int64 v13; // r14
  _DWORD *v14; // rax
  _DWORD *v15; // rsi
  __int64 *v16; // rbp
  int v17; // r15d
  unsigned int j; // r13d
  int v19; // eax
  unsigned int k; // edi
  __int64 v21; // r10
  LPVOID *v22; // rdi
  __int64 *v23; // rbp
  LPVOID ppv; // [rsp+50h] [rbp-68h] BYREF
  unsigned int v27; // [rsp+58h] [rbp-60h] BYREF
  IID rclsid; // [rsp+60h] [rbp-58h] BYREF

  *a3 = 0LL;
  v3 = a3;
  if ( (*(_DWORD *)(a1 + 424) & 0x200) == 0 )
  {
    *a3 = *(LPVOID *)(a1 + 216);
    v5 = *(_QWORD *)(a1 + 216);
LABEL_40:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0LL;
  }
  v6 = 0;
  v7 = 0;
  for ( i = 0;
        (*(int (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 520) + 128LL))(
          *(_QWORD *)(a1 + 520),
          i,
          &v27) >= 0;
        ++i )
  {
    v9 = sub_180040F50(0x38uLL);
    v10 = v9;
    if ( !v9 )
      return 2147942414LL;
    *v9 = 56;
    v9[1] = 16;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**(_QWORD **)(a1 + 520) + 144LL))(
           *(_QWORD *)(a1 + 520),
           v27,
           v9) >= 0 )
    {
      if ( v10[12] == *(_DWORD *)(a1 + 540) )
        ++v6;
      else
        ++v7;
    }
    sub_180111ECC(v10);
  }
  if ( !v6 || !v7 )
  {
    *v3 = *(LPVOID *)(a1 + 216);
    v5 = *(_QWORD *)(a1 + 216);
    goto LABEL_40;
  }
  result = SHCORE_142(*(_QWORD *)(a1 + 216), &rclsid);
  if ( (int)result >= 0 )
  {
    v12 = CoCreateInstance(&rclsid, 0LL, 1u, &stru_1805FC490, &ppv);
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 520) + 128LL))(
              *(_QWORD *)(a1 + 520),
              0xFFFFFFFFLL,
              0LL);
      if ( v12 < 0 )
        goto LABEL_37;
      v13 = 0LL;
      v14 = sub_180040F50(saturated_mul((unsigned __int16)v12, 0x38uLL));
      v15 = v14;
      if ( v14 )
      {
        v16 = (__int64 *)(v14 + 12);
        v17 = 65280;
        for ( j = 0;
              (*(int (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 520) + 128LL))(
                *(_QWORD *)(a1 + 520),
                j,
                &v27) >= 0;
              ++j )
        {
          *((_DWORD *)v16 - 11) = 31;
          *((_DWORD *)v16 - 12) = 56;
          v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 520) + 144LL))(
                  *(_QWORD *)(a1 + 520),
                  v27);
          if ( v12 < 0 )
            break;
          if ( (*(_DWORD *)v16 == *(_DWORD *)(a1 + 540)) == a2 )
          {
            v19 = *((_DWORD *)v16 - 10);
            v16 += 7;
            v17 &= ~v19;
            v13 = (unsigned int)(v13 + 1);
          }
          else
          {
            sub_1800444F8(v16 - 4);
            CoTaskMemFree((LPVOID)*(v16 - 1));
          }
        }
        v3 = a3;
        if ( (_DWORD)v13 )
          v15[2] |= v17;
        for ( k = 0;
              v12 >= 0;
              v12 = (*(__int64 (__fastcall **)(LPVOID, _DWORD *, _QWORD, _QWORD, _DWORD, _DWORD))(*(_QWORD *)ppv + 104LL))(
                      ppv,
                      &v15[v21 + 6],
                      *(_QWORD *)&v15[v21 + 4],
                      *(_QWORD *)&v15[v21 + 10],
                      v15[v21 + 2],
                      v15[v21 + 12]) )
        {
          if ( k >= (unsigned int)v13 )
            break;
          v21 = 14LL * k++;
        }
        if ( (_DWORD)v13 )
        {
          v22 = (LPVOID *)(v15 + 10);
          v23 = (__int64 *)(v15 + 4);
          do
          {
            sub_1800444F8(v23);
            CoTaskMemFree(*v22);
            v23 += 7;
            v22 += 7;
            --v13;
          }
          while ( v13 );
        }
        sub_1800687A0(v15);
      }
      else
      {
        v12 = -2147024882;
      }
      if ( v12 < 0 )
LABEL_37:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      else
        *v3 = ppv;
    }
    return (unsigned int)v12;
  }
  return result;
}
