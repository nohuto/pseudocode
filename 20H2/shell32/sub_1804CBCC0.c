/*
 * XREFs of sub_1804CBCC0 @ 0x1804CBCC0
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804CBF00 @ 0x1804CBF00 (sub_1804CBF00.c)
 *     sub_18055A8A0 @ 0x18055A8A0 (sub_18055A8A0.c)
 *     sub_18055AA1C @ 0x18055AA1C (sub_18055AA1C.c)
 */

__int64 __fastcall sub_1804CBCC0(__int64 a1, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  LPVOID *ppv; // rdi
  LSTATUS v7; // ebx
  unsigned int v8; // r14d
  RESTRICTIONS *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r15
  _QWORD v13[14]; // [rsp+30h] [rbp-D0h] BYREF
  IID rclsid; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v15[40]; // [rsp+B0h] [rbp-50h] BYREF

  ppv = (LPVOID *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 48) )
  {
    v7 = 0;
  }
  else
  {
    v7 = sub_1800B0A1C(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           L"GlobalFolderSettings",
           2u,
           v15,
           0x27u);
    if ( v7 < 0 )
      return (unsigned int)v7;
    if ( !(unsigned int)SHCORE_200(v15, &rclsid) )
      return (unsigned int)-2147467259;
    v7 = CoCreateInstance(&rclsid, 0LL, 1u, &stru_1806490C0, ppv);
    if ( v7 < 0 )
      return (unsigned int)v7;
  }
  if ( !*(_QWORD *)(a1 + 40) )
    IUnknown_QueryService(*(IUnknown **)(a1 + 24), &IID_IShellBrowser, &stru_1805F7780, (void **)(a1 + 40));
  memset(v13, 0, 0x68uLL);
  v8 = 0;
  v13[1] = hInstance;
  v13[0] = 0x8000000068LL;
  v9 = (RESTRICTIONS *)&unk_1806D4BE8;
  v13[7] = sub_1804CBEB0;
  v13[6] = a1;
  do
  {
    if ( !SHRestricted(*(v9 - 2)) && (!*(_QWORD *)v9 || (*(unsigned int (**)(void))v9)()) )
    {
      v13[2] = *((_QWORD *)v9 - 3);
      v13[5] = *((_QWORD *)v9 - 2);
      v10 = sub_18055A8A0(v13);
      v11 = v10;
      if ( v10 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
        if ( !a2(v10, a3) )
        {
          sub_18055AA1C(v11);
          sub_1804CBF00(a1);
        }
      }
    }
    ++v8;
    v9 += 8;
  }
  while ( v8 < 3 );
  return (unsigned int)v7;
}
