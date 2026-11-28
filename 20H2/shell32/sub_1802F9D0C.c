/*
 * XREFs of sub_1802F9D0C @ 0x1802F9D0C
 * Callers:
 *     sub_1802F7D00 @ 0x1802F7D00 (sub_1802F7D00.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F8AB0 @ 0x1802F8AB0 (sub_1802F8AB0.c)
 */

__int64 __fastcall sub_1802F9D0C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  int v5; // ebx
  int v6; // edi
  unsigned int v7; // esi
  __int64 v9; // [rsp+20h] [rbp-60h] BYREF
  BSTR bstrString; // [rsp+28h] [rbp-58h] BYREF
  __int64 v11; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-48h] BYREF
  int v13; // [rsp+3Ch] [rbp-44h] BYREF
  PROPVARIANT propvar2; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT propvar1; // [rsp+58h] [rbp-28h] BYREF

  v5 = sub_1802F8AB0(a2, a2, &v9);
  if ( v5 >= 0 )
  {
    v5 = sub_1802F8AB0(a3, v4, &v11);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 40LL))(v9, &v12);
      if ( v5 >= 0 )
      {
        v6 = 0;
        v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 40LL))(v11, &v13);
        if ( v5 >= 0 )
          v6 = v13 - v12;
        v7 = 0;
        if ( v12 )
        {
          while ( v5 >= 0 )
          {
            if ( !v6 )
            {
              v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, BSTR *))(*(_QWORD *)v9 + 48LL))(v9, v7, &bstrString);
              if ( v5 >= 0 )
              {
                memset(&propvar1, 0, sizeof(propvar1));
                v5 = (*(__int64 (__fastcall **)(__int64, BSTR, PROPVARIANT *))(*(_QWORD *)v9 + 24LL))(
                       v9,
                       bstrString,
                       &propvar1);
                if ( v5 >= 0 )
                {
                  memset(&propvar2, 0, sizeof(propvar2));
                  v5 = (*(__int64 (__fastcall **)(__int64, BSTR, PROPVARIANT *))(*(_QWORD *)v11 + 24LL))(
                         v11,
                         bstrString,
                         &propvar2);
                  if ( v5 >= 0 )
                  {
                    v6 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
                    PropVariantClear(&propvar2);
                  }
                  PropVariantClear(&propvar1);
                }
                SysFreeString(bstrString);
              }
              if ( ++v7 < v12 )
                continue;
            }
            goto LABEL_16;
          }
        }
        else
        {
LABEL_16:
          if ( v5 >= 0 )
          {
            if ( v6 >= 0 )
              v5 = v6 > 0;
            else
              v5 = 0xFFFF;
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v5;
}
