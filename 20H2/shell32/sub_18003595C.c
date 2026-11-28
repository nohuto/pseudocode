/*
 * XREFs of sub_18003595C @ 0x18003595C
 * Callers:
 *     sub_180033F94 @ 0x180033F94 (sub_180033F94.c)
 *     sub_1800345A4 @ 0x1800345A4 (sub_1800345A4.c)
 *     sub_1800354B0 @ 0x1800354B0 (sub_1800354B0.c)
 *     sub_1800358E4 @ 0x1800358E4 (sub_1800358E4.c)
 * Callees:
 *     sub_180035660 @ 0x180035660 (sub_180035660.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_18003595C(DWORD dwTlsIndex, int *a2, volatile signed __int32 **a3)
{
  int v6; // ebp
  int v7; // edi
  LPVOID Value; // rax
  __int64 v10; // rax
  volatile signed __int32 *v11; // rbx
  APTTYPE pAptType; // [rsp+20h] [rbp-48h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+24h] [rbp-44h] BYREF

  *a3 = 0LL;
  v6 = 1;
  v7 = -2147467259;
  if ( a2 )
  {
    *a2 = 0;
    if ( CoGetApartmentType(&pAptType, &pAptQualifier) >= 0 && (pAptType == APTTYPE_MAINSTA || pAptType == APTTYPE_STA) )
      goto LABEL_3;
    v6 = 0;
  }
  if ( !v6 )
    return (unsigned int)v7;
LABEL_3:
  Value = TlsGetValue(dwTlsIndex);
  if ( !Value )
  {
    v10 = sub_1801119B0(48LL, &unk_1806D9678);
    v11 = (volatile signed __int32 *)v10;
    if ( v10 )
    {
      *(_DWORD *)(v10 + 24) = 0;
      *(_QWORD *)(v10 + 32) = 0LL;
      *(_DWORD *)(v10 + 40) = 0;
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_QWORD *)v10 = &off_1805B1300;
      *(_DWORD *)(v10 + 8) = 1;
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      v7 = sub_180035660((__int64)v11, dwTlsIndex);
      if ( v7 >= 0 )
      {
        TlsSetValue(dwTlsIndex, (LPVOID)v11);
        *a3 = v11;
        _InterlockedIncrement(v11 + 2);
        v7 = 1;
      }
      if ( _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
        sub_180111ECC((LPVOID)v11);
    }
    else
    {
      v7 = -2147024882;
    }
LABEL_20:
    if ( v7 < 0 )
      return (unsigned int)v7;
    goto LABEL_6;
  }
  if ( !*((_DWORD *)Value + 10) )
  {
    if ( !a2 )
      return (unsigned int)v7;
    *a2 = 0;
    v6 = 0;
    goto LABEL_20;
  }
  v7 = 0;
  *a3 = (volatile signed __int32 *)Value;
  _InterlockedAdd((volatile signed __int32 *)Value + 2, 1u);
LABEL_6:
  if ( a2 )
    *a2 = v6;
  return (unsigned int)v7;
}
