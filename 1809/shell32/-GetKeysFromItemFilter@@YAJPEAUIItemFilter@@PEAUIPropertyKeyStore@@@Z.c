/*
 * XREFs of ?GetKeysFromItemFilter@@YAJPEAUIItemFilter@@PEAUIPropertyKeyStore@@@Z @ 0x180437E24
 * Callers:
 *     ?_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z @ 0x18043B028 (-_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?EnsureKeyInStore@@YAJPEAUIPropertyKeyStore@@AEBU_tagpropertykey@@@Z @ 0x180437A34 (-EnsureKeyInStore@@YAJPEAUIPropertyKeyStore@@AEBU_tagpropertykey@@@Z.c)
 *     ?GetKeysInFilterCondition@@YAJPEAUIFilterCondition@@PEAUIPropertyKeyStore@@@Z @ 0x180437FB0 (-GetKeysInFilterCondition@@YAJPEAUIFilterCondition@@PEAUIPropertyKeyStore@@@Z.c)
 */

__int64 __fastcall GetKeysFromItemFilter(struct IItemFilter *a1, struct IPropertyKeyStore *a2)
{
  int KeysInFilterCondition; // ebx
  __int64 v5; // rsi
  int v6; // eax
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v10[24]; // [rsp+30h] [rbp-20h] BYREF

  KeysInFilterCondition = 0;
  (*(void (__fastcall **)(struct IItemFilter *, __int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, 2LL, &v9);
  if ( !v9 )
    goto LABEL_7;
  KeysInFilterCondition = (*(__int64 (__fastcall **)(struct IItemFilter *, LPVOID *, unsigned int *))(*(_QWORD *)a1 + 40LL))(
                            a1,
                            &pv,
                            &v9);
  if ( KeysInFilterCondition >= 0 )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= v9 )
        break;
      v6 = EnsureKeyInStore(a2, (const struct _tagpropertykey *)pv + v5);
      v5 = (unsigned int)(v5 + 1);
      KeysInFilterCondition = v6;
    }
    while ( v6 >= 0 );
    CoTaskMemFree(pv);
    if ( KeysInFilterCondition >= 0 )
    {
LABEL_7:
      (*(void (__fastcall **)(struct IItemFilter *, __int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, 4LL, &v9);
      if ( v9 )
      {
        KeysInFilterCondition = (*(__int64 (__fastcall **)(struct IItemFilter *, LPVOID *))(*(_QWORD *)a1 + 48LL))(
                                  a1,
                                  &pv);
        if ( KeysInFilterCondition < 0 )
          return (unsigned int)KeysInFilterCondition;
        KeysInFilterCondition = GetKeysInFilterCondition((struct IFilterCondition *)pv, a2);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      if ( KeysInFilterCondition >= 0 )
      {
        (*(void (__fastcall **)(struct IItemFilter *, __int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, 8LL, &v9);
        if ( v9 )
        {
          KeysInFilterCondition = (*(__int64 (__fastcall **)(struct IItemFilter *, _BYTE *, LPVOID *))(*(_QWORD *)a1 + 56LL))(
                                    a1,
                                    v10,
                                    &pv);
          if ( KeysInFilterCondition >= 0 )
          {
            if ( pv )
            {
              KeysInFilterCondition = GetKeysInFilterCondition((struct IFilterCondition *)pv, a2);
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
            }
          }
        }
      }
    }
  }
  return (unsigned int)KeysInFilterCondition;
}
