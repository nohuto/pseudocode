/*
 * XREFs of sub_1801D35E0 @ 0x1801D35E0
 * Callers:
 *     sub_1801D408C @ 0x1801D408C (sub_1801D408C.c)
 *     sub_1801D54E8 @ 0x1801D54E8 (sub_1801D54E8.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 */

__int64 __fastcall sub_1801D35E0(unsigned int a1, int a2, char *a3, unsigned int a4)
{
  int v8; // edi
  void *v9; // rbx
  int v10; // eax
  void *v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+20h] [rbp-28h]
  LPVOID pv[3]; // [rsp+30h] [rbp-18h] BYREF

  v8 = sub_180019B04(
         hInstance,
         (unsigned int)(a2 != 0) + 12562,
         (unsigned __int16)a3,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
         v12,
         (char *)pv);
  if ( v8 >= 0 )
  {
    if ( a2 )
    {
      LODWORD(v13) = a2;
      v9 = pv[0];
      v10 = sub_180056860(a3, a4, (const char *)pv[0], a1, v13);
    }
    else
    {
      v9 = pv[0];
      v10 = sub_180056860(a3, a4, (const char *)pv[0], a1);
    }
    v8 = v10;
    CoTaskMemFree(v9);
  }
  return (unsigned int)v8;
}
