/*
 * XREFs of sub_1800073B0 @ 0x1800073B0
 * Callers:
 *     sub_180006C10 @ 0x180006C10 (sub_180006C10.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     SHGetStockIconInfo @ 0x1800F83D0 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180452164 @ 0x180452164 (sub_180452164.c)
 *     sub_1804527A8 @ 0x1804527A8 (sub_1804527A8.c)
 */

__int64 __fastcall sub_1800073B0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int PolicyInt; // eax
  int v6; // ecx
  unsigned int *v7; // rbx
  SHSTOCKICONID v8; // edi
  HRESULT v10; // eax
  __int64 v11; // r8
  int v12; // ebx
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v15[4]; // [rsp+24h] [rbp-DCh] BYREF
  _BYTE v16[8]; // [rsp+28h] [rbp-D8h] BYREF
  SHSTOCKICONINFO psii; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v18[4]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v19; // [rsp+260h] [rbp+160h] BYREF
  void *retaddr; // [rsp+298h] [rbp+198h]

  v18[1] = -1;
  v18[0] = 0x2000;
  v18[2] = 0x4000000;
  v18[3] = 179;
  *a3 = 0LL;
  PolicyInt = PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v14);
  v6 = v14;
  v7 = v18;
  if ( PolicyInt < 0 )
    v6 = 0;
  v14 = v6;
  while ( 1 )
  {
    v8 = v7[1];
    if ( v8 != -1 )
      break;
    if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a2 + 48LL))(a2, *v7, v15) )
    {
      if ( (unsigned __int8)sub_1804527A8(a2) )
      {
        if ( v14 != 1 )
          goto LABEL_6;
        v8 = SIID_DRIVEHDDVD|SIID_RECYCLERFULL|SIID_PRINTER;
      }
      else
      {
        v8 = SIID_PRINTERNET|0x80;
      }
      break;
    }
LABEL_6:
    v7 += 2;
    if ( v7 == (unsigned int *)&v19 )
      return 0LL;
  }
  if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a2 + 48LL))(a2, *v7, v16) )
    goto LABEL_6;
  psii.cbSize = 544;
  memset(&psii.hIcon, 0, 0x218uLL);
  v10 = SHGetStockIconInfo(v8, 0x4000u, &psii);
  v12 = v10;
  if ( v10 >= 0 )
  {
    v12 = sub_180452164((unsigned int)psii.iSysImageIndex, 0LL, v11, a3);
    if ( v12 >= 0 )
      return 0LL;
    v13 = 1153LL;
  }
  else
  {
    v13 = 1152LL;
  }
  sub_18006CA9C(retaddr, v13, "shell\\shell32\\adorner.cpp", (unsigned int)v12);
  return (unsigned int)v12;
}
