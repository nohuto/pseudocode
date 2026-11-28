/*
 * XREFs of sub_18027FC70 @ 0x18027FC70
 * Callers:
 *     SHChangeNotifyRegister @ 0x180049C30 (SHChangeNotifyRegister.c)
 * Callees:
 *     sub_18028114C @ 0x18028114C (sub_18028114C.c)
 */

__int64 __fastcall sub_18027FC70(int a1, int a2, __int16 a3, int a4, int a5, __int64 a6)
{
  __int64 result; // rax
  __int64 v10; // rsi
  __int64 v12; // rbx
  int v13; // edi

  result = 0LL;
  if ( a3 < 0 )
  {
    v10 = a5;
    if ( a5 > 0 )
    {
      do
      {
        v12 = *(_QWORD *)a6;
        v13 = *(_DWORD *)(a6 + 8);
        _InterlockedExchangeAdd((volatile signed __int32 *)Global_WindowsStorage_ulNextID(), 1u);
        result = sub_18028114C(a1, a2, a4, v13, v12);
        a6 += 12LL;
        --v10;
      }
      while ( v10 );
    }
  }
  return result;
}
