/*
 * XREFs of sub_180356F88 @ 0x180356F88
 * Callers:
 *     sub_180357040 @ 0x180357040 (sub_180357040.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803576D4 @ 0x1803576D4 (sub_1803576D4.c)
 *     sub_180358C78 @ 0x180358C78 (sub_180358C78.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180356F88(__int64 *a1, _QWORD *a2, unsigned int *a3)
{
  LPVOID v6; // rax
  int v7; // edi
  __int64 v8; // rbx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v6 = sub_1801119B0(0x90uLL);
  if ( v6 )
  {
    v8 = sub_1803576D4(v6);
    v10 = v8;
    v11 = 0LL;
    v7 = sub_180358C78(v8, *a2, *a3);
    if ( v7 >= 0 )
    {
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      *a1 = v8;
      v7 = 0;
    }
    sub_18001D3AC(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
