/*
 * XREFs of SHELL32_20 @ 0x18004FC10
 * Callers:
 *     sub_18000F970 @ 0x18000F970 (sub_18000F970.c)
 *     sub_180038600 @ 0x180038600 (sub_180038600.c)
 *     sub_18003B620 @ 0x18003B620 (sub_18003B620.c)
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 *     sub_18004CD28 @ 0x18004CD28 (sub_18004CD28.c)
 *     SHBindToParent @ 0x18004FB10 (SHBindToParent.c)
 *     ILCombine @ 0x18004FD10 (ILCombine.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 *     sub_1800523D0 @ 0x1800523D0 (sub_1800523D0.c)
 *     sub_18007478C @ 0x18007478C (sub_18007478C.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     sub_1800B8210 @ 0x1800B8210 (sub_1800B8210.c)
 *     sub_1800D88D8 @ 0x1800D88D8 (sub_1800D88D8.c)
 *     sub_1800E27A4 @ 0x1800E27A4 (sub_1800E27A4.c)
 *     sub_1800E3A00 @ 0x1800E3A00 (sub_1800E3A00.c)
 *     sub_1800E4640 @ 0x1800E4640 (sub_1800E4640.c)
 *     sub_1800E4E64 @ 0x1800E4E64 (sub_1800E4E64.c)
 *     sub_1800EBA90 @ 0x1800EBA90 (sub_1800EBA90.c)
 *     sub_1800EE40C @ 0x1800EE40C (sub_1800EE40C.c)
 *     sub_180125B38 @ 0x180125B38 (sub_180125B38.c)
 *     sub_1801DAD50 @ 0x1801DAD50 (sub_1801DAD50.c)
 *     sub_18022EAC0 @ 0x18022EAC0 (sub_18022EAC0.c)
 *     sub_1802875D0 @ 0x1802875D0 (sub_1802875D0.c)
 *     sub_1802880AC @ 0x1802880AC (sub_1802880AC.c)
 *     sub_180288FF4 @ 0x180288FF4 (sub_180288FF4.c)
 *     SHELL32_CDrivesContextMenu_Create_0 @ 0x1802B55C4 (SHELL32_CDrivesContextMenu_Create_0.c)
 *     sub_180338050 @ 0x180338050 (sub_180338050.c)
 *     sub_18033D598 @ 0x18033D598 (sub_18033D598.c)
 *     sub_180362D78 @ 0x180362D78 (sub_180362D78.c)
 *     sub_18038B034 @ 0x18038B034 (sub_18038B034.c)
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 *     sub_180471DC0 @ 0x180471DC0 (sub_180471DC0.c)
 *     sub_180473F20 @ 0x180473F20 (sub_180473F20.c)
 *     sub_180473FD0 @ 0x180473FD0 (sub_180473FD0.c)
 *     sub_180478068 @ 0x180478068 (sub_180478068.c)
 *     sub_18047906C @ 0x18047906C (sub_18047906C.c)
 *     sub_1804BC8D0 @ 0x1804BC8D0 (sub_1804BC8D0.c)
 *     sub_18051A97C @ 0x18051A97C (sub_18051A97C.c)
 *     sub_180529C90 @ 0x180529C90 (sub_180529C90.c)
 *     sub_1805319E0 @ 0x1805319E0 (sub_1805319E0.c)
 *     sub_180532320 @ 0x180532320 (sub_180532320.c)
 *     sub_180538B20 @ 0x180538B20 (sub_180538B20.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 *     sub_18054BDE0 @ 0x18054BDE0 (sub_18054BDE0.c)
 *     sub_18054C4E0 @ 0x18054C4E0 (sub_18054C4E0.c)
 *     sub_180550B60 @ 0x180550B60 (sub_180550B60.c)
 *     sub_18055425C @ 0x18055425C (sub_18055425C.c)
 *     sub_18055EB34 @ 0x18055EB34 (sub_18055EB34.c)
 *     sub_180567ED0 @ 0x180567ED0 (sub_180567ED0.c)
 *     sub_180568EFC @ 0x180568EFC (sub_180568EFC.c)
 *     sub_1805690CC @ 0x1805690CC (sub_1805690CC.c)
 *     sub_180569780 @ 0x180569780 (sub_180569780.c)
 *     sub_180569ED8 @ 0x180569ED8 (sub_180569ED8.c)
 *     sub_18056A19C @ 0x18056A19C (sub_18056A19C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

LPVOID __fastcall SHELL32_20(unsigned __int16 *Src)
{
  size_t v1; // rbp
  unsigned int v3; // r8d
  unsigned __int16 *v4; // rdx
  __int64 v5; // rax
  size_t v6; // rsi
  LPVOID result; // rax
  void *v8; // rbx
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0LL;
  if ( !Src )
    return 0LL;
  v3 = 2;
  v4 = Src;
  do
  {
    v5 = *v4;
    if ( !(_WORD)v5 )
      break;
    v3 += v5;
    v4 = (unsigned __int16 *)((char *)v4 + v5);
  }
  while ( v4 );
  v6 = v3;
  result = CoTaskMemAlloc(v3);
  v8 = result;
  if ( result )
  {
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v1 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v8);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
    }
    memset(v8, 0, v1);
    memcpy(v8, Src, v6);
    return v8;
  }
  return result;
}
