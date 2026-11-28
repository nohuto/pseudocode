/*
 * XREFs of sub_1804EEF10 @ 0x1804EEF10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 *     sub_1804F02F8 @ 0x1804F02F8 (sub_1804F02F8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804EEF10(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // rcx
  void *v8; // rbx
  void *v9; // rax
  int v11; // [rsp+20h] [rbp-18h]
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  pv = 0LL;
  CoTaskMemFree(0LL);
  v6 = sub_1800A6EE0(v5, 1u, 0x118uLL, &pv);
  if ( v6 < 0 )
    goto LABEL_6;
  v7 = *(_QWORD *)(a1 + 16);
  if ( v7 )
  {
    v6 = sub_1804F02F8(v7, a3);
LABEL_6:
    v8 = pv;
    goto LABEL_7;
  }
  v11 = -1001;
  v8 = pv;
  v6 = sub_180056860((char *)pv, 280LL, (const char *)L"%s,%d", L"%SystemRoot%\\System32\\imageres.dll", v11);
  if ( v6 >= 0 )
  {
    v9 = v8;
    v8 = 0LL;
    *a3 = v9;
  }
LABEL_7:
  CoTaskMemFree(v8);
  return (unsigned int)v6;
}
