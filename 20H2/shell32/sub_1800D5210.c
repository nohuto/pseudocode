/*
 * XREFs of sub_1800D5210 @ 0x1800D5210
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_1800D5210(__int64 *lpMem, char a2)
{
  __int64 v4; // rcx
  LPSTREAM *v6; // rdi
  IStream *v7; // rcx
  LPVOID ppv; // [rsp+20h] [rbp-18h] BYREF

  *lpMem = (__int64)&off_1805A2378;
  if ( lpMem[2] )
  {
    v6 = (LPSTREAM *)(lpMem + 2);
    if ( *((_DWORD *)lpMem + 10) == GetCurrentThreadId() )
    {
      CoReleaseMarshalData(*v6);
      sub_18001DEC0(lpMem + 2);
    }
    else
    {
      ppv = 0LL;
      sub_18001D3AC((__int64 *)&ppv);
      v7 = *v6;
      *v6 = 0LL;
      CoGetInterfaceAndReleaseStream(v7, &iid, &ppv);
      sub_18001D3AC((__int64 *)&ppv);
    }
  }
  v4 = lpMem[4];
  if ( v4 )
  {
    lpMem[4] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_18001DEC0(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
