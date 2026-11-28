/*
 * XREFs of ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x180210E58
 * Callers:
 *     ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x180207AFC (-GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall GetFilePathNoMRTProtocol(char *a1, char *a2)
{
  __int64 v4; // r8
  char *v5; // rax
  signed int v6; // ebx
  __int64 v7; // rcx
  int v8; // edx
  int v10; // [rsp+50h] [rbp+8h]

  if ( a1 )
  {
    v4 = 260LL;
    v5 = a1;
    do
    {
      if ( !*(_WORD *)v5 )
        break;
      v5 += 2;
      --v4;
    }
    while ( v4 );
    v6 = v4 == 0 ? 0x80070057 : 0;
    v7 = (260 - v4) & -(__int64)(v4 != 0);
  }
  else
  {
    LODWORD(v7) = v10;
    v6 = -2147024809;
  }
  if ( v6 >= 0 )
  {
    v8 = 11;
    if ( (int)v7 < 11 )
      v8 = v7;
    if ( CompareStringOrdinal((LPCWCH)a1, v8, L"ms-appx:///", 11, 1) == 2 )
    {
      v6 = StringCchCopyW(a2, 260LL, a1 + 22);
      if ( v6 >= 0 )
        FixSlashesAndColonW(a2);
    }
    else
    {
      return (unsigned int)StringCchCopyW(a2, 260LL, a1);
    }
  }
  return (unsigned int)v6;
}
