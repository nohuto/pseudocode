/*
 * XREFs of ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ @ 0x1802BAC70
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18002AA0C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CDBurn_DriveSupportedForDataBurn@@YAHPEBG@Z @ 0x180163AC4 (-CDBurn_DriveSupportedForDataBurn@@YAHPEBG@Z.c)
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x180163B80 (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?CDBurn_IsBlankDisc@@YAHPEBG@Z @ 0x180163EF8 (-CDBurn_IsBlankDisc@@YAHPEBG@Z.c)
 */

__int64 __fastcall CMtPtLocal::GetMTPTContentType(CMtPtLocal *this)
{
  unsigned int v2; // edi
  _QWORD *v3; // rcx
  __int64 v4; // rcx
  _DWORD *v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  _DWORD *v8; // rcx
  __int64 v9; // rax
  unsigned int v11; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v4 = v3[72];
    v5 = &unk_18058E874;
    v6 = 0;
    v7 = 8LL;
    do
    {
      if ( (*(_DWORD *)(v4 + 56) & *(v5 - 1)) != 0 )
        v6 |= *v5;
      v5 += 2;
      --v7;
    }
    while ( v7 );
    if ( (v6 & 5) == 5 )
    {
      v6 = 5;
    }
    else if ( (v6 & 3) == 3 )
    {
      v6 = 3;
    }
    else if ( (v6 & 1) != 0 )
    {
      v6 = 1;
    }
    else if ( (v6 & 8) != 0 )
    {
      v6 = 8;
    }
    if ( (*(_DWORD *)(v4 + 48) & 0x20000000) != 0
      || !(unsigned int)CDBurn_DriveSupportedForDataBurn(*(const unsigned __int16 **)(v4 + 8))
      || !(unsigned int)CDBurn_IsBlankDisc(*(const unsigned __int16 **)(*((_QWORD *)this + 72) + 8LL))
      || (int)CDBurn_GetCDInfo(*(const unsigned __int16 **)(*((_QWORD *)this + 72) + 8LL), &v12, &v11) < 0 )
    {
      return v6;
    }
    v8 = dword_18058E8B0;
    v9 = 0LL;
    while ( v11 != *v8 )
    {
      v9 = (unsigned int)(v9 + 1);
      v8 += 2;
      if ( (unsigned int)v9 >= 0xC )
        return v2;
    }
    return (unsigned int)dword_18058E8B0[2 * v9 + 1];
  }
  else
  {
    return (*(unsigned int (__fastcall **)(CMtPtLocal *))(*v3 + 536LL))(this) != 0;
  }
}
