/*
 * XREFs of NetioInterfaceChangeCallBack @ 0x1C008B800
 * Callers:
 *     <none>
 * Callees:
 *     ConvertInterfaceLuidToIndex @ 0x1C008B8A8 (ConvertInterfaceLuidToIndex.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 */

__int64 __fastcall NetioInterfaceChangeCallBack(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  NET_LUID *v4; // rdi
  NET_LUID v8; // r9
  NET_LUID v10[22]; // [rsp+20h] [rbp-D8h] BYREF

  v4 = 0LL;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v4 = v10;
    memset(v10, 0, 0xA8uLL);
    v8.Value = (*(NET_LUID **)a2)->Value;
    LOWORD(v10[0].Value) = *(_WORD *)a1;
    v10[1] = v8;
    ConvertInterfaceLuidToIndex(&v10[1], (PNET_IFINDEX)&v10[2]);
  }
  return (*(__int64 (__fastcall **)(_QWORD, NET_LUID *, _QWORD))(a1 + 8))(*(_QWORD *)(a1 + 16), v4, a4);
}
