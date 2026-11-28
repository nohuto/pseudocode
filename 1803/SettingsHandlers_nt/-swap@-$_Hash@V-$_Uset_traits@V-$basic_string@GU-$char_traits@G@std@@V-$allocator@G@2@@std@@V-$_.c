/*
 * XREFs of ?swap@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAXAEAV12@@Z @ 0x18002779C
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x1800251A0 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     ??4?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005200C (--4-$unordered_set@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$hash@V-$basi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::swap(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *v3; // r10
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // xmm0_4
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 2;
    v4 = *a1;
    *a1 = *a2;
    *a2 = v4;
    v5 = a1[1];
    a1[1] = a2[1];
    a2[1] = v5;
    v6 = a2 + 2;
    if ( a1 + 2 != a2 + 2 )
    {
      v7 = *v3;
      *v3 = *v6;
      *v6 = v7;
      v8 = v3[1];
      v3[1] = a2[3];
      a2[3] = v8;
      v9 = v3[2];
      v3[2] = a2[4];
      a2[4] = v9;
    }
    v10 = a1[5];
    a1[5] = a2[5];
    a2[5] = v10;
    v11 = a1[6];
    a1[6] = a2[6];
    a2[6] = v11;
    v12 = *((_DWORD *)a1 + 14);
    result = *((unsigned int *)a2 + 14);
    *((_DWORD *)a1 + 14) = result;
    *((_DWORD *)a2 + 14) = v12;
  }
  return result;
}
