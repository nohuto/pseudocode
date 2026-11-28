/*
 * XREFs of ?GetMTPTDriveType@CMtPtLocal@@UEAAKXZ @ 0x1802BADA0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18002AA0C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x180163B80 (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 */

__int64 __fastcall CMtPtLocal::GetMTPTDriveType(CMtPtLocal *this)
{
  _QWORD *v1; // rcx
  __int64 v2; // rcx
  _DWORD *v3; // rax
  int v4; // ebx
  unsigned int v5; // edi
  __int64 v6; // rdx
  _DWORD *v7; // rax
  __int64 v8; // rcx
  const WCHAR *v10; // rax
  UINT DriveTypeW; // eax
  unsigned int v12; // ebx
  int v13; // ecx
  _DWORD *i; // rdx
  unsigned int v15; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v16; // [rsp+40h] [rbp+18h] BYREF

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v2 = v1[72];
    v3 = &unk_18058E844;
    v4 = 0;
    v5 = 0;
    v6 = 6LL;
    do
    {
      if ( (*(_DWORD *)(v2 + 36) & *(v3 - 1)) != 0 )
        v5 |= *v3;
      v3 += 2;
      --v6;
    }
    while ( v6 );
    if ( v5 == 32 && (int)CDBurn_GetCDInfo(*(const unsigned __int16 **)(v2 + 8), &v15, &v16) >= 0 )
    {
      v7 = &unk_18058E7B4;
      v8 = 14LL;
      do
      {
        if ( (v15 & *(v7 - 1)) != 0 )
          v4 |= *v7;
        v7 += 2;
        --v8;
      }
      while ( v8 );
      return v4 | 0x20u;
    }
    else
    {
      return v5;
    }
  }
  else
  {
    v10 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v1 + 568LL))(v1);
    DriveTypeW = GetDriveTypeW(v10);
    v12 = 0;
    v13 = 0;
    for ( i = dword_18058E820; DriveTypeW != *i; i += 2 )
    {
      if ( (unsigned int)++v13 >= 4 )
        return v12;
    }
    return (unsigned int)dword_18058E820[2 * v13 + 1];
  }
}
