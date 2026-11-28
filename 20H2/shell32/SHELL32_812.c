/*
 * XREFs of SHELL32_812 @ 0x18050BB20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007330 @ 0x180007330 (sub_180007330.c)
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050A274 @ 0x18050A274 (sub_18050A274.c)
 */

__int64 __fastcall SHELL32_812(__int64 a1, PWSTR *a2)
{
  HRESULT v4; // esi
  __int64 v5; // r8
  int v6; // ebx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 && a1 )
  {
    v4 = sub_18004C280();
    v6 = sub_18050A274(a1, &v8, v5);
    if ( v6 >= 0 )
    {
      v6 = sub_180007330(v8, (__int64)&unk_1806025A0, a2);
      if ( v6 < 0 )
        v6 = -2147024894;
      (*(void (**)(void))(*(_QWORD *)v8 + 16LL))();
    }
    if ( !v4 )
      CoUninitialize();
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
