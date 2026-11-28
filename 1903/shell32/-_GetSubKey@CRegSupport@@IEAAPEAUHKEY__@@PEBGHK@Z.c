/*
 * XREFs of ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z @ 0x18041C760
 * Callers:
 *     ?RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z @ 0x18041C420 (-RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z.c)
 *     ?RSDuplicateSubKey@CRegSupport@@UEAAPEAUHKEY__@@PEBGHH@Z @ 0x18041C510 (-RSDuplicateSubKey@CRegSupport@@UEAAPEAUHKEY__@@PEBGHH@Z.c)
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z @ 0x18041C5C0 (-RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z.c)
 *     ?RSValueExist@CRegSupport@@UEAAHPEBG0@Z @ 0x18041C610 (-RSValueExist@CRegSupport@@UEAAHPEBG0@Z.c)
 *     ?_GetGeneric@CRegSupport@@MEAAHPEBG0PEAEPEAK@Z @ 0x18041C6C0 (-_GetGeneric@CRegSupport@@MEAAHPEBG0PEAEPEAK@Z.c)
 *     ?_SetGeneric@CRegSupport@@MEAAHPEBG0PEBEKKK@Z @ 0x18041C880 (-_SetGeneric@CRegSupport@@MEAAHPEBG0PEBEKKK@Z.c)
 * Callees:
 *     ?_RegOpenKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGK@Z @ 0x1800FF35C (-_RegOpenKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z @ 0x18041C810 (-_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z.c)
 */

HKEY __fastcall CRegSupport::_GetSubKey(
        CRegSupport *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4)
{
  HKEY v8; // rbx
  HKEY v9; // rax
  HKEY v10; // rdi
  unsigned int v11; // r8d
  HKEY Key; // rax

  v8 = 0LL;
  v9 = (HKEY)(*(__int64 (__fastcall **)(CRegSupport *, _QWORD))(*(_QWORD *)this + 72LL))(this, a3);
  v10 = v9;
  if ( a4 == -1 )
    a4 = *((_DWORD *)this + 7);
  if ( v9 )
  {
    if ( a2 && *a2 )
    {
      v11 = *((_DWORD *)this + 10);
      if ( a3 )
        Key = CRegSupport::_RegCreateKeyExHelper(v9, a2, v11, a4);
      else
        Key = CRegSupport::_RegOpenKeyExHelper(v9, a2, v11);
      v8 = Key;
      (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, v10);
    }
    else
    {
      return v9;
    }
  }
  return v8;
}
