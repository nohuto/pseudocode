/*
 * XREFs of ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x1800DD93C
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800DE290 (RemoveExtensionProgIds.c)
 * Callees:
 *     memmove_0 @ 0x180094C53 (memmove_0.c)
 *     ?Delete@?$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z @ 0x1800DD7F0 (-Delete@-$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z.c)
 */

__int64 __fastcall Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::DeleteRange(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v5; // r8
  __int64 v7; // rax
  unsigned __int64 v8; // rbp

  v5 = *(_QWORD *)(a1 + 16);
  if ( a2 < v5 && a3 <= v5 && a3 >= a2 )
  {
    v7 = *(_QWORD *)(a1 + 16);
    if ( *(_BYTE *)(a1 + 24) )
    {
      v8 = a2;
      if ( a2 >= a3 )
      {
LABEL_10:
        *(_QWORD *)(a1 + 16) = a2 + v7 - a3;
        return 0LL;
      }
      do
        Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>::Delete(*(_QWORD **)(*(_QWORD *)a1
                                                                                                  + 8 * v8++));
      while ( v8 < a3 );
      v5 = *(_QWORD *)(a1 + 16);
      v7 = v5;
    }
    if ( a3 > a2 )
    {
      memmove_0((void *)(*(_QWORD *)a1 + 8 * a2), (const void *)(*(_QWORD *)a1 + 8 * a3), 8 * (v5 - a3));
      v7 = *(_QWORD *)(a1 + 16);
    }
    goto LABEL_10;
  }
  return 2147942487LL;
}
