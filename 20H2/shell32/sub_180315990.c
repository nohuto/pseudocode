/*
 * XREFs of sub_180315990 @ 0x180315990
 * Callers:
 *     sub_18031086C @ 0x18031086C (sub_18031086C.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805219D4 @ 0x1805219D4 (sub_1805219D4.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180315990(DirectUI::Element *a1, __int64 a2, unsigned int a3)
{
  __int64 (__fastcall *v6)(__int64, LPVOID *); // rbx
  int v7; // ebx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int v11; // [rsp+28h] [rbp-51h]
  HLOCAL v12[10]; // [rsp+30h] [rbp-49h] BYREF
  HLOCAL hMem; // [rsp+80h] [rbp+7h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v15; // [rsp+90h] [rbp+17h] BYREF
  __int64 v16; // [rsp+98h] [rbp+1Fh] BYREF

  pv = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 32LL);
  CoTaskMemFree(0LL);
  v7 = v6(a2, &pv);
  if ( v7 >= 0 )
  {
    hMem = 0LL;
    if ( a3 <= 1 )
    {
      v16 = 0LL;
      v15 = 0LL;
      memset(v12, 0, sizeof(v12));
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, HLOCAL *, __int64 *, __int64 *))(*(_QWORD *)a2 + 72LL))(
             a2,
             0LL,
             v12,
             &v16,
             &v15);
      if ( v7 >= 0 )
      {
        LocalFree(hMem);
        v7 = sub_1805219D4(1280LL, pv, 0LL, 0LL, &hMem, v12[2], v12[0], v12[1]);
      }
      sub_180005630(&v15);
      sub_180005630(&v16);
    }
    else
    {
      LocalFree(0LL);
      v11 = a3;
      v7 = sub_1805219D4(1280LL, pv, 0LL, 0LL, &hMem, v11, v12[0], v12[1]);
    }
    if ( v7 >= 0 )
    {
      v8 = StrToID(L"eltConflictInterruptDescription");
      Descendent = DirectUI::Element::FindDescendent(a1, v8);
      DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)hMem);
    }
    LocalFree(hMem);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v7;
}
