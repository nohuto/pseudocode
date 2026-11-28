/*
 * XREFs of sub_180430424 @ 0x180430424
 * Callers:
 *     sub_1800665D0 @ 0x1800665D0 (sub_1800665D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180341B50 @ 0x180341B50 (sub_180341B50.c)
 */

__int64 __fastcall sub_180430424(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v7; // rbx
  unsigned int v8; // r15d
  unsigned int v9; // esi
  __int64 v10; // r15
  __int64 v11; // rdx
  HRESULT v13; // [rsp+30h] [rbp-41h]
  __int64 v14; // [rsp+38h] [rbp-39h] BYREF
  void *ppv; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v16[24]; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v17[24]; // [rsp+60h] [rbp-11h] BYREF

  v14 = a3;
  v7 = 0LL;
  v13 = PSGetPropertyDescriptionListFromString(a2, &stru_1805F8C88, &ppv);
  v8 = v13;
  if ( v13 >= 0 )
  {
    v9 = 0;
    if ( *a5 )
    {
      v10 = v14;
      do
      {
        v11 = v9++;
        if ( (*(unsigned int (__fastcall **)(void *, __int64, const IID *, __int64 *))(*(_QWORD *)ppv + 32LL))(
               ppv,
               v11,
               &stru_1805F6C38,
               &v14) )
        {
          break;
        }
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v14 + 24LL))(v14, v16) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(**(_QWORD **)(a1 + 1016) + 224LL))(
            *(_QWORD *)(a1 + 1016),
            v16,
            v17);
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _BYTE *, __int64))(**(_QWORD **)(a1 + 1016) + 216LL))(
                 *(_QWORD *)(a1 + 1016),
                 0LL,
                 v17,
                 v10 + 4 * v7) >= 0 )
          {
            if ( a4 )
              sub_180341B50(v14, 15728640, (_DWORD *)(a4 + 4 * v7));
            v7 = (unsigned int)(v7 + 1);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      while ( (unsigned int)v7 < *a5 );
      v8 = v13;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  *a5 = v7;
  return v8;
}
