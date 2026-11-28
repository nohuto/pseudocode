/*
 * XREFs of sub_18055C078 @ 0x18055C078
 * Callers:
 *     sub_1803F51EC @ 0x1803F51EC (sub_1803F51EC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18055C650 @ 0x18055C650 (sub_18055C650.c)
 */

__int64 __fastcall sub_18055C078(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0LL;
  sub_18001D3AC(&v10);
  v8 = (**a1)(a1, &unk_180650610, &v10);
  if ( v8 >= 0 )
  {
    a5 = 0;
    v8 = sub_18055C650(v10, v7, a3);
  }
  sub_18001D3AC(&v10);
  return (unsigned int)v8;
}
