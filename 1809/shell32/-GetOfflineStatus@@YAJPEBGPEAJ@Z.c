/*
 * XREFs of ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x180501C5C
 * Callers:
 *     ?get_OfflineStatus@CFolder@@UEAAJPEAJ@Z @ 0x180502C70 (-get_OfflineStatus@CFolder@@UEAAJPEAJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??1CCscPropHelper@@QEAA@XZ @ 0x180381A10 (--1CCscPropHelper@@QEAA@XZ.c)
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x1803843E8 (-Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z.c)
 */

__int64 __fastcall GetOfflineStatus(const unsigned __int16 *a1, int *a2)
{
  int v3; // edi
  unsigned int v5; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v6[2]; // [rsp+28h] [rbp-40h] BYREF
  int v7; // [rsp+38h] [rbp-30h]
  int v8; // [rsp+3Ch] [rbp-2Ch]
  int v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+44h] [rbp-24h]
  __int64 v11; // [rsp+48h] [rbp-20h]

  v6[1] = 0LL;
  *a2 = -1;
  v6[0] = &CCscComTaskContext::`vftable';
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = -1;
  v11 = 0LL;
  v3 = CCscPropHelper::Query((CCscPropHelper *)v6, a1, &v5, 0LL);
  if ( v3 >= 0 )
  {
    if ( v5 )
    {
      if ( v5 == 1 || v5 == 2 || v5 == 3 || v5 == 4 || v5 - 5 <= 1 )
        *a2 = 1;
    }
    else
    {
      *a2 = 0;
    }
  }
  CCscPropHelper::~CCscPropHelper((CCscPropHelper *)v6);
  return (unsigned int)v3;
}
