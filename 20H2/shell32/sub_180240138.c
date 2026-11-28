/*
 * XREFs of sub_180240138 @ 0x180240138
 * Callers:
 *     sub_1802932E8 @ 0x1802932E8 (sub_1802932E8.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800C8728 @ 0x1800C8728 (sub_1800C8728.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18024208C @ 0x18024208C (sub_18024208C.c)
 *     sub_180243C44 @ 0x180243C44 (sub_180243C44.c)
 *     sub_1803A1098 @ 0x1803A1098 (sub_1803A1098.c)
 */

__int64 __fastcall sub_180240138(
        __int64 a1,
        IUnknown *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  int v10; // ebx
  unsigned int v11; // edi
  int v12; // r9d
  int v16[2]; // [rsp+48h] [rbp-39h] BYREF
  void *ppv; // [rsp+50h] [rbp-31h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-29h] BYREF
  int v19; // [rsp+60h] [rbp-21h] BYREF
  int v20; // [rsp+68h] [rbp-19h] BYREF

  v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 24LL))(a3, &v19);
  if ( v10 >= 0 )
  {
    if ( v19 )
    {
      v10 = SHGetIDListFromObject(a2, &ppidl);
      if ( v10 >= 0 )
      {
        v10 = sub_1800C8728(0LL, ppidl, 0LL, v16);
        if ( v10 >= 0 )
        {
          v11 = 0;
          do
          {
            if ( (int)v11 >= v19 )
              break;
            v10 = sub_18024208C(a7);
            if ( v10 >= 0 )
            {
              v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)a3 + 32LL))(a3, v11, &v20);
              if ( v10 >= 0 )
              {
                sub_1803A1098((_DWORD)a2, (unsigned int)&v20, v16[0], a6, a8);
                v10 = sub_180243C44((int)a2, (int)&v20, v16[0], v12, &ppv);
                if ( v10 >= 0 )
                {
                  v10 = (*(__int64 (__fastcall **)(__int64, void *, __int64, _QWORD, int))(*(_QWORD *)a1 + 24LL))(
                          a1,
                          ppv,
                          a4,
                          *(_QWORD *)v16,
                          a5);
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                }
              }
            }
            ++v11;
          }
          while ( v10 >= 0 );
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 16LL))(*(_QWORD *)v16);
        }
        CoTaskMemFree(ppidl);
      }
    }
  }
  return (unsigned int)v10;
}
