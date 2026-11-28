/*
 * XREFs of sub_180400FD0 @ 0x180400FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040014C @ 0x18040014C (sub_18040014C.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_30 @ 0x180400460 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_30.c)
 *     sub_18040129C @ 0x18040129C (sub_18040129C.c)
 *     sub_18040154C @ 0x18040154C (sub_18040154C.c)
 */

__int64 __fastcall sub_180400FD0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *ppv; // rdi
  HRESULT Instance; // eax
  unsigned int v8; // ebx
  int v9; // edx
  _QWORD v11[40]; // [rsp+30h] [rbp-168h] BYREF
  _UNKNOWN *retaddr; // [rsp+198h] [rbp+0h]

  sub_18040014C((__int64)v11, (__int64)"TaskServerDelegateStart");
  v11[0] = off_1805C5250;
  sub_18040129C(v11);
  ppv = (__int64 *)(a1 + 16);
  sub_1800444F8(ppv);
  Instance = CoCreateInstance(&stru_18064FA70, 0LL, 4u, &stru_180641FB8, (LPVOID *)ppv);
  v8 = Instance;
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*ppv + 24LL))(*ppv, a2, a3);
    v8 = Instance;
    if ( Instance >= 0 )
    {
      sub_18040154C(v11);
      v8 = 0;
      goto LABEL_7;
    }
    v9 = 105;
  }
  else
  {
    v9 = 104;
  }
  sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\createobjecttask.cpp", Instance);
LABEL_7:
  std::stringbuf::~stringbuf(v11);
  return v8;
}
