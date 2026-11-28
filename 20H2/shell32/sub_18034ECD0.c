/*
 * XREFs of sub_18034ECD0 @ 0x18034ECD0
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18034F634 @ 0x18034F634 (sub_18034F634.c)
 *     sub_18034F7A4 @ 0x18034F7A4 (sub_18034F7A4.c)
 */

__int64 __fastcall sub_18034ECD0(__int64 a1, unsigned int a2, _QWORD *a3, int *a4)
{
  __int64 result; // rax
  int v9; // ebx
  int v10; // eax
  int pvData; // [rsp+40h] [rbp-38h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-34h] BYREF

  if ( a2 && (a2 != 1 || a3 && *a3 && *(_WORD *)*a3) )
  {
    result = sub_18034F634(a1 - 8);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *, int *))(**(_QWORD **)(a1 + 32) + 72LL))(
               *(_QWORD *)(a1 + 32),
               a2,
               a3,
               a4);
    return result;
  }
  v9 = *a4;
  pvData = -258997892;
  pcbData = 4;
  SHRegGetValueW(
    HKEY_CLASSES_ROOT,
    L"CLSID\\{450d8fba-ad25-11d0-98a8-0800361b1103}\\ShellFolder",
    L"Attributes",
    16,
    0LL,
    &pvData,
    &pcbData);
  *a4 = pvData;
  if ( (v9 & 0x20040) != 0 )
    *a4 |= sub_18034F7A4();
  v10 = *(_DWORD *)(a1 + 56);
  if ( !v10 )
  {
    if ( (unsigned int)SHCORE_192(20LL) )
    {
      *(_DWORD *)(a1 + 56) = 2;
LABEL_15:
      *a4 &= 0xEFAFFFBF;
      goto LABEL_16;
    }
    *(_DWORD *)(a1 + 56) = 1;
    v10 = 1;
  }
  if ( v10 == 2 )
    goto LABEL_15;
LABEL_16:
  if ( SHRestricted(REST_MYDOCSNOPROP) )
    *a4 &= ~0x40u;
  return 0LL;
}
