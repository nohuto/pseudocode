/*
 * XREFs of ?_AddSidElementLength@CSidResolver@@AEAAJPEBGPEAK@Z @ 0x18022FB58
 * Callers:
 *     ?GetSidStringForPermissions@CSidResolver@@UEAAJPEAUISharePermissionList@@KPEAPEAG@Z @ 0x18022F090 (-GetSidStringForPermissions@CSidResolver@@UEAAJPEAUISharePermissionList@@KPEAPEAG@Z.c)
 * Callees:
 *     ?_GetComputerAccountDomainName@CSidResolver@@AEAAJXZ @ 0x180230170 (-_GetComputerAccountDomainName@CSidResolver@@AEAAJXZ.c)
 */

__int64 __fastcall CSidResolver::_AddSidElementLength(CSidResolver *this, const unsigned __int16 *a2, unsigned int *a3)
{
  signed int ComputerAccountDomainName; // r9d
  unsigned __int64 v7; // r11
  unsigned int v8; // r10d
  unsigned __int64 v9; // rax
  unsigned int v10; // edx
  unsigned int v11; // r8d
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  int v15; // edx

  ComputerAccountDomainName = CSidResolver::_GetComputerAccountDomainName(this);
  if ( ComputerAccountDomainName >= 0 )
  {
    v7 = -1LL;
    v8 = -1;
    if ( !*((_DWORD *)this + 8) )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( *(_WORD *)(*((_QWORD *)this + 3) + 2 * v9) );
      if ( v9 > 0xFFFFFFFF )
      {
        *((_DWORD *)this + 8) = -1;
        ComputerAccountDomainName = -2147024362;
      }
      else
      {
        *((_DWORD *)this + 8) = v9;
        ComputerAccountDomainName = 0;
      }
    }
    if ( ComputerAccountDomainName >= 0 )
    {
      v10 = *a3;
      v11 = -1;
      v12 = *((_DWORD *)this + 8) + *a3 + 1;
      if ( v12 >= *a3 )
        v11 = *((_DWORD *)this + 8) + *a3 + 1;
      ComputerAccountDomainName = v12 < v10 ? 0x80070216 : 0;
      *a3 = v11;
      if ( v12 >= v10 )
      {
        do
          ++v7;
        while ( a2[v7] );
        v13 = -1;
        if ( v7 <= 0xFFFFFFFF )
          v13 = v7;
        ComputerAccountDomainName = v7 > 0xFFFFFFFF ? 0x80070216 : 0;
        if ( v7 <= 0xFFFFFFFF )
        {
          v14 = v13 + 1;
          v15 = -1;
          if ( v13 + 1 >= v13 )
            v15 = v13 + 1;
          ComputerAccountDomainName = v14 < v13 ? 0x80070216 : 0;
          if ( v14 >= v13 )
          {
            if ( v11 + v15 >= v11 )
              v8 = v11 + v15;
            ComputerAccountDomainName = v11 + v15 < v11 ? 0x80070216 : 0;
            *a3 = v8;
          }
        }
      }
    }
  }
  return (unsigned int)ComputerAccountDomainName;
}
