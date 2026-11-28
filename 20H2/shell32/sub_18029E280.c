/*
 * XREFs of sub_18029E280 @ 0x18029E280
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1801D9D68 @ 0x1801D9D68 (sub_1801D9D68.c)
 *     sub_1801D9EF4 @ 0x1801D9EF4 (sub_1801D9EF4.c)
 *     sub_180214174 @ 0x180214174 (sub_180214174.c)
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_3 @ 0x18029CE50 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_3.c)
 *     sub_18029D62C @ 0x18029D62C (sub_18029D62C.c)
 *     sub_18029D6EC @ 0x18029D6EC (sub_18029D6EC.c)
 *     sub_18029F960 @ 0x18029F960 (sub_18029F960.c)
 */

__int64 __fastcall sub_18029E280(__int64 a1, __int64 a2, const wchar_t *a3, const WCHAR *a4)
{
  _UNKNOWN **v8; // rcx
  int v9; // ebx
  int v10; // esi
  _QWORD *v11; // rax
  Concurrency::critical_section *v12; // rdi
  int v13; // ecx
  Concurrency::critical_section *v15; // [rsp+60h] [rbp+8h] BYREF

  sub_18029F960(a4);
  v8 = (_UNKNOWN **)off_1806D3008;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
  {
    sub_1801D9EF4(*((_QWORD *)off_1806D3008 + 2), 0x2Au, (__int64)&unk_18062FBC0, a4, a2);
    v8 = (_UNKNOWN **)off_1806D3008;
  }
  if ( a3 && *a3 && v8 != &off_1806D3008 && (*((_BYTE *)v8 + 28) & 8) != 0 )
    sub_1801D9D68((__int64)v8[2], 0x2Bu, (__int64)&unk_18062FBC0, a3);
  if ( *(_DWORD *)(a1 + 48) )
    sub_180214174(0);
  v9 = 0;
  if ( !*(_DWORD *)(a1 + 40) && !*(_DWORD *)(a1 + 44) )
  {
    v9 = sub_18029D62C(a1 + 24, a2, *(_DWORD *)(a1 + 48), (__int64)a4, *(_QWORD *)(a1 + 16), &v15);
    if ( v9 >= 0 )
    {
      v10 = 0;
      sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D80E8);
      v11 = qword_1806D8120;
      if ( !qword_1806D8120 )
      {
        v11 = sub_1800A86B0(4);
        qword_1806D8120 = v11;
      }
      v12 = v15;
      v9 = -2147024882;
      if ( v11 )
      {
        if ( (unsigned int)sub_18009ED20((__int64)v11, 0x7FFFFFFF, (__int64)v15) == -1 )
        {
          if ( qword_1806D8120 )
            v13 = *(_DWORD *)qword_1806D8120;
          else
            v13 = 0;
          if ( !v13 )
            sub_18029D6EC();
        }
        else
        {
          v9 = 0;
          v12 = 0LL;
          LOBYTE(v10) = dword_1806DB5BC == 0;
        }
      }
      LeaveCriticalSection(&stru_1806D80E8);
      if ( v10 && !(unsigned int)SHCORE_162(sub_1802A48F0, 0LL, 0LL, 0LL, 0LL, 0LL, 16) )
      {
        sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D80E8);
        if ( !dword_1806DB5BC )
          sub_18029D6EC();
        LeaveCriticalSection(&stru_1806D80E8);
      }
      if ( v12 )
        Concurrency::critical_section::`scalar deleting destructor'(v12, 1);
    }
  }
  return (unsigned int)v9;
}
