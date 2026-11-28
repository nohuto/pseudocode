/*
 * XREFs of sub_1802EF920 @ 0x1802EF920
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BEC8 @ 0x18002BEC8 (sub_18002BEC8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802EF920(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v3; // edi
  ULONG v4; // eax
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF

  memset(&propvarIn, 0, sizeof(propvarIn));
  v3 = sub_18002BEC8(a2, (__int64)&propvarIn);
  if ( v3 >= 0 )
  {
    if ( propvarIn.vt )
    {
      *(_DWORD *)(a1 + 8) = 0;
      v4 = PropVariantToUInt32WithDefault(&propvarIn, 0);
      *(_DWORD *)(a1 + 56) = v4;
      if ( v4 > 0x64 )
        *(_DWORD *)(a1 + 56) = 100;
    }
    else
    {
      *(_DWORD *)(a1 + 8) = 1;
      *(_DWORD *)(a1 + 56) = 0;
    }
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)v3;
}
