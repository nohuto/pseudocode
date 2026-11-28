/*
 * XREFs of sub_18032F3E0 @ 0x18032F3E0
 * Callers:
 *     sub_180336AC0 @ 0x180336AC0 (sub_180336AC0.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 */

__int64 __fastcall sub_18032F3E0(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  LPCWSTR *v3; // rdi
  __int64 result; // rax
  int v6; // eax
  HMODULE v7; // rcx
  unsigned __int16 v8; // r8
  void *v9; // [rsp+20h] [rbp-18h]
  void *v10; // [rsp+20h] [rbp-18h]

  v3 = (LPCWSTR *)(a1 + 424);
  result = sub_180019B04(
             hInstance,
             31073LL,
             a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
             v9,
             (char *)(a1 + 424));
  if ( (int)result >= 0 )
  {
    v6 = lstrlenW(*v3);
    v7 = hInstance;
    *(_DWORD *)(a1 + 432) = v6 + 16;
    return sub_180019B04(
             v7,
             31072LL,
             v8,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
             v10,
             (char *)(a1 + 440));
  }
  return result;
}
