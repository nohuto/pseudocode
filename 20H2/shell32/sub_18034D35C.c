/*
 * XREFs of sub_18034D35C @ 0x18034D35C
 * Callers:
 *     sub_18034A040 @ 0x18034A040 (sub_18034A040.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18034D35C(__int64 a1, const WCHAR *a2, __int64 a3, HKEY *a4)
{
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rax
  LSTATUS v10; // eax
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = -2147024809;
  if ( (int)sub_180046434(a2, 1u, &v12) >= 0 )
  {
    v7 = StrCmpICW(*(LPCWSTR *)(a1 + 16), L"MSAutoRun");
    v8 = v12;
    if ( v7 )
    {
      v10 = RegOpenKeyExW(HKEY_CLASSES_ROOT, *(LPCWSTR *)(a1 + 48), 0, 0x20019u, a4);
      v6 = v10;
      if ( v10 > 0 )
        v6 = (unsigned __int16)v10 | 0x80070000;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 224LL))(v12);
      *a4 = (HKEY)v9;
      v6 = v9 == 0 ? 0x80070057 : 0;
    }
    sub_180045DDC(v8);
  }
  return v6;
}
