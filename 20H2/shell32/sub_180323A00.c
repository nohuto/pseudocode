/*
 * XREFs of sub_180323A00 @ 0x180323A00
 * Callers:
 *     sub_1803219E0 @ 0x1803219E0 (sub_1803219E0.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800480D0 (SHChangeNotifyDeregister.c)
 *     SHChangeNotifyRegister @ 0x180049C30 (SHChangeNotifyRegister.c)
 *     sub_180078858 @ 0x180078858 (sub_180078858.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180323A00(__int64 a1, __int64 a2, HWND a3)
{
  LPVOID *v3; // rbx
  __int64 v6; // rcx
  unsigned int i; // ebx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  SHChangeNotifyEntry pshcne; // [rsp+40h] [rbp-20h] BYREF
  int v12; // [rsp+50h] [rbp-10h] BYREF
  ULONG ulID; // [rsp+54h] [rbp-Ch] BYREF

  v3 = (LPVOID *)(a1 + 88);
  if ( a3 )
  {
    if ( !*v3 && sub_180078858((_QWORD *)(a1 + 88), 4) )
    {
      v6 = *(_QWORD *)(a1 + 96);
      v12 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 144LL))(v6, &v12) >= 0 )
      {
        for ( i = 0; (int)i < v12; ++i )
        {
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 96) + 152LL))(
                 *(_QWORD *)(a1 + 96),
                 i,
                 &stru_1805F37A8,
                 &v10) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v10 + 152LL))(v10, &pv) >= 0 )
            {
              pshcne.fRecursive = 0;
              pshcne.pidl = (LPCITEMIDLIST)pv;
              ulID = SHChangeNotifyRegister(a3, 32771, 145439, 0x4A0u, 1, &pshcne);
              if ( ulID && (unsigned int)sub_1800A25B0(*(_QWORD *)(a1 + 88), 0x7FFFFFFF, &ulID) == -1 )
                SHChangeNotifyDeregister(ulID);
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
        }
      }
    }
  }
  else
  {
    if ( *v3 )
    {
      sub_1800A75B0(*v3, (unsigned int (__fastcall *)(__int64, __int64))sub_1803223D0, 0LL);
      *v3 = 0LL;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 24LL))(*(_QWORD *)(a1 + 96));
  }
  return 0LL;
}
