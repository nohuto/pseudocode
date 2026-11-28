/*
 * XREFs of ?_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ @ 0x18038DC3C
 * Callers:
 *     ?OnDestroy@SharingUI@@UEAAXXZ @ 0x18038CB00 (-OnDestroy@SharingUI@@UEAAXXZ.c)
 *     ?_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ @ 0x18038EEEC (-_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180092798 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 */

void __fastcall SharingUI::_CleanupExtensionsAndDataFormats(SharingUI *this)
{
  __int64 v1; // rbx
  char *v2; // r15
  LPVOID *v3; // rdi
  __int64 v5; // rsi
  __int64 v6; // rbp
  LPVOID *v7; // rdi
  __int64 v8; // rsi

  v1 = 0LL;
  v2 = (char *)this + 440;
  v3 = (LPVOID *)*((_QWORD *)this + 55);
  v5 = 0LL;
  v6 = *((_QWORD *)this + 56) & 0x1FFFFFFFFFFFFFFFLL;
  if ( v3 > &v3[*((_QWORD *)this + 56)] )
    v6 = 0LL;
  if ( v6 )
  {
    do
    {
      CoTaskMemFree(*v3);
      ++v5;
      ++v3;
    }
    while ( v5 != v6 );
  }
  v7 = (LPVOID *)*((_QWORD *)this + 59);
  v8 = *((_QWORD *)this + 60) & 0x1FFFFFFFFFFFFFFFLL;
  if ( v7 > &v7[*((_QWORD *)this + 60)] )
    v8 = 0LL;
  if ( v8 )
  {
    do
    {
      CoTaskMemFree(*v7);
      ++v1;
      ++v7;
    }
    while ( v1 != v8 );
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v2);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 472);
}
