/*
 * XREFs of sub_1802665B0 @ 0x1802665B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18025C3B4 @ 0x18025C3B4 (sub_18025C3B4.c)
 *     sub_18025D6E8 @ 0x18025D6E8 (sub_18025D6E8.c)
 *     sub_180265A0C @ 0x180265A0C (sub_180265A0C.c)
 *     sub_180517CF4 @ 0x180517CF4 (sub_180517CF4.c)
 */

__int64 __fastcall sub_1802665B0(__int64 a1, IUnknown *a2)
{
  int v2; // ebx
  unsigned int i; // edi
  int v4; // eax
  int v5; // eax
  int v7; // [rsp+20h] [rbp-30h] BYREF
  int v8; // [rsp+24h] [rbp-2Ch] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  __int64 *v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-10h] BYREF

  v2 = sub_18025D6E8(a2, &v11);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 56LL))(v11, &v12);
    if ( v2 >= 0 )
    {
      for ( i = 0; i < v12; ++i )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v11 + 64LL))(v11, i, &v10) >= 0 )
        {
          if ( (int)sub_18025C3B4(v10, (char **)&pv) >= 0 )
          {
            v2 = sub_180265A0C(v10, &v7, &v8);
            if ( v2 >= 0 )
            {
              if ( v7 == 1 )
              {
                if ( v8 != 4 )
                {
                  v4 = sub_180517CF4(v10);
                  if ( v4 < 0 )
                    v2 = v4;
                }
              }
              else
              {
                v5 = sub_180517CF4(v10);
                if ( v5 < 0 )
                  v2 = v5;
              }
            }
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v2;
}
