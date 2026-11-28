/*
 * XREFs of ?_Change_array@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@AEAAXQEAVProperty@NetSetup2@@_K1@Z @ 0x1802219CC
 * Callers:
 *     ??$_Emplace_reallocate@AEBU_NETSETUPPROPERTY@@@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAVProperty@NetSetup2@@QEAV23@AEBU_NETSETUPPROPERTY@@@Z @ 0x180221050 (--$_Emplace_reallocate@AEBU_NETSETUPPROPERTY@@@-$vector@VProperty@NetSetup2@@V-$allocator@VPrope.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 */

char *__fastcall std::vector<NetSetup2::Property>::_Change_array(char **a1, char *a2, __int64 a3, __int64 a4)
{
  char *v4; // rbx
  char *v9; // rsi
  char *result; // rax

  v4 = *a1;
  if ( *a1 )
  {
    v9 = a1[1];
    if ( v4 != v9 )
    {
      do
      {
        std::vector<unsigned char>::_Tidy((__int64)(v4 + 24));
        v4 += 48;
      }
      while ( v4 != v9 );
      v4 = *a1;
    }
    std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)(48 * ((a1[2] - v4) / 48)));
  }
  *a1 = a2;
  a1[1] = &a2[48 * a3];
  result = &a2[48 * a4];
  a1[2] = result;
  return result;
}
