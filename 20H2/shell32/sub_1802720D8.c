/*
 * XREFs of sub_1802720D8 @ 0x1802720D8
 * Callers:
 *     sub_18026F940 @ 0x18026F940 (sub_18026F940.c)
 *     sub_180270EF0 @ 0x180270EF0 (sub_180270EF0.c)
 *     sub_180271A6C @ 0x180271A6C (sub_180271A6C.c)
 * Callees:
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     sub_180272B7C @ 0x180272B7C (sub_180272B7C.c)
 */

__int64 __fastcall sub_1802720D8(__int64 a1)
{
  int v1; // eax
  bool v2; // sf
  unsigned int v3; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  v1 = dword_1806DB2F4;
  if ( !dword_1806DB2F4 )
  {
    LODWORD(v5) = 0;
    dword_1806DB2F4 = 2;
    v2 = (int)sub_1800CAB4C(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
                L"UseGrepWhenIndexerNotCurrent",
                0,
                &v5) < 0;
    v1 = dword_1806DB2F4;
    if ( !v2 )
    {
      if ( (_DWORD)v5 )
        v1 = 1;
      dword_1806DB2F4 = v1;
    }
  }
  v3 = dword_1806DB2F8;
  if ( v1 == 1 )
  {
    AcquireSRWLockShared(&stru_1806DC1B8);
    if ( GetTickCount() - dword_1806DB2F0 > 0xEA60 )
    {
      ReleaseSRWLockShared(&stru_1806DC1B8);
      AcquireSRWLockExclusive(&stru_1806DC1B8);
      if ( GetTickCount() - dword_1806DB2F0 > 0xEA60 )
      {
        dword_1806DB2F8 = sub_180272B7C();
        dword_1806DB2F0 = GetTickCount();
      }
      ReleaseSRWLockExclusive(&stru_1806DC1B8);
      AcquireSRWLockShared(&stru_1806DC1B8);
    }
    v3 = dword_1806DB2F8;
    ReleaseSRWLockShared(&stru_1806DC1B8);
  }
  return v3;
}
