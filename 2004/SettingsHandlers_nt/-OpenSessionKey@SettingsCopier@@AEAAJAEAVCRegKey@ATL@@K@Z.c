/*
 * XREFs of ?OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z @ 0x1801E97C0
 * Callers:
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x1801E970C (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 * Callees:
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180011398 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x1801E9E60 (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SettingsCopier::OpenSessionKey(SettingsCopier *this, HKEY *a2, unsigned int a3)
{
  unsigned __int16 *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  _WORD *v8; // rdi
  __int64 v9; // r9
  _WORD *v10; // rax
  signed int v11; // edx
  unsigned __int64 v12; // rsi
  WCHAR *v13; // rbx
  size_t v14; // rcx
  wchar_t *v15; // rax
  unsigned int v16; // esi
  unsigned __int16 *v17; // r9
  LSTATUS v18; // eax
  struct _SECURITY_ATTRIBUTES *v20; // [rsp+30h] [rbp-48h]
  HKEY phkResult; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v22; // [rsp+90h] [rbp+18h] BYREF
  _WORD *v23; // [rsp+98h] [rbp+20h] BYREF

  v22 = a3;
  phkResult = (HKEY)this;
  CATUtils::SessionKeyString(&v23);
  v4 = SettingsCopier::_ATSessionConfigKeyString;
  v5 = 0LL;
  v6 = 0x7FFFFFFFLL;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v6;
  }
  while ( v6 );
  if ( v6 )
    v7 = 0x7FFFFFFF - v6;
  else
    v7 = 0LL;
  v8 = v23;
  if ( v6 )
  {
    if ( v23 )
    {
      v9 = 0x7FFFFFFFLL;
      v10 = v23;
      do
      {
        if ( !*v10 )
          break;
        ++v10;
        --v9;
      }
      while ( v9 );
      v11 = v9 == 0 ? 0x80070057 : 0;
      if ( v9 )
        v5 = 0x7FFFFFFF - v9;
    }
    else
    {
      v11 = -2147024809;
    }
    if ( v11 >= 0 )
    {
      v12 = v5 + v7;
      if ( v5 + v7 >= v7 )
      {
        v13 = 0LL;
        if ( v12 )
        {
          if ( 0xFFFFFFFFFFFFFFFFuLL / v12 < 2 )
            goto LABEL_31;
          v14 = 2 * v12;
        }
        else
        {
          v14 = 0LL;
        }
        v15 = (wchar_t *)malloc(v14);
        v13 = (WCHAR *)v15;
        if ( v15 )
        {
          if ( (int)StringCchPrintfW(v15, v12, SettingsCopier::_ATSessionConfigKeyString, v8) < 0 )
            goto LABEL_24;
          phkResult = 0LL;
          if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, v13, 0, 0x2001Fu, &phkResult) )
          {
            v18 = 0;
            if ( *a2 )
              v18 = RegCloseKey(*a2);
            *a2 = phkResult;
            if ( !v18 )
              goto LABEL_30;
          }
          if ( (unsigned int)ATL::CRegKey::Create(a2, HKEY_LOCAL_MACHINE, v13, v17, 1u, 0x2001Fu, v20, &v22) )
LABEL_24:
            v16 = -2147467259;
          else
LABEL_30:
            v16 = 0;
          goto LABEL_32;
        }
LABEL_31:
        v16 = -2147024882;
LABEL_32:
        free(v13);
        v8 = v23;
        goto LABEL_34;
      }
    }
  }
  v16 = -2147467259;
LABEL_34:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 - 2, 0xFFFFFFFF) <= 1 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v8 - 3) + 8LL))(*((_QWORD *)v8 - 3));
  return v16;
}
