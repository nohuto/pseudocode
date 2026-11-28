/*
 * XREFs of SHELL32_881 @ 0x1802AB590
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1802AAA28 @ 0x1802AAA28 (sub_1802AAA28.c)
 *     sub_1802AAD20 @ 0x1802AAD20 (sub_1802AAD20.c)
 */

__int64 __fastcall SHELL32_881(
        unsigned int a1,
        const void *a2,
        unsigned int a3,
        void *a4,
        volatile signed __int32 **a5)
{
  __int64 result; // rax
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // rbx
  unsigned int v12; // edi

  if ( !a5 )
    return 2147942487LL;
  *a5 = 0LL;
  v10 = (volatile signed __int32 *)sub_180040F50(0x30uLL);
  v11 = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 3) = 0;
    *((_QWORD *)v10 + 2) = 0LL;
    *((_DWORD *)v10 + 6) = 0;
    *((_DWORD *)v10 + 7) = 0;
    *((_QWORD *)v10 + 4) = 0LL;
    *((_QWORD *)v10 + 5) = 0LL;
    *(_QWORD *)v10 = &off_1805B73B8;
    *((_DWORD *)v10 + 2) = 1;
  }
  else
  {
    v11 = 0LL;
  }
  if ( !v11 )
    return 2147942414LL;
  result = sub_1802AAA28((__int64)v11, a1, a2, a3, a4);
  v12 = result;
  if ( (int)result >= 0 )
  {
    *a5 = v11;
  }
  else
  {
    sub_1802AAD20(v11);
    return v12;
  }
  return result;
}
