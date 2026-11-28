/*
 * XREFs of ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x180470398
 * Callers:
 *     ?GetAttributes@CMtPtRemote@@UEAAKXZ @ 0x18046F170 (-GetAttributes@CMtPtRemote@@UEAAKXZ.c)
 *     ?GetFileSystemName@CMtPtRemote@@UEAAHPEAGK@Z @ 0x18046F1F0 (-GetFileSystemName@CMtPtRemote@@UEAAHPEAGK@Z.c)
 *     ?GetLabelNoFancy@CMtPtRemote@@UEAAJPEAGK@Z @ 0x18046F480 (-GetLabelNoFancy@CMtPtRemote@@UEAAJPEAGK@Z.c)
 *     ?GetSerialNumber@CMtPtRemote@@UEAAJPEAK@Z @ 0x18046F570 (-GetSerialNumber@CMtPtRemote@@UEAAJPEAK@Z.c)
 *     ?GetVolumeInformationFlags@CMtPtRemote@@UEAAKXZ @ 0x18046F620 (-GetVolumeInformationFlags@CMtPtRemote@@UEAAKXZ.c)
 *     ?_GetGVIDriveFlags@CMtPtRemote@@EEAAHXZ @ 0x18046FC50 (-_GetGVIDriveFlags@CMtPtRemote@@EEAAHXZ.c)
 *     ?_GetGVILabel@CMtPtRemote@@EEAAHPEAGK@Z @ 0x18046FCB0 (-_GetGVILabel@CMtPtRemote@@EEAAHPEAGK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Init@GFAGVICALL@@QEAAHPEBGPEAVCShare@@@Z @ 0x18046F654 (-Init@GFAGVICALL@@QEAAHPEBGPEAVCShare@@@Z.c)
 *     ?Release@GFAGVICALL@@QEAAXXZ @ 0x18046F7F8 (-Release@GFAGVICALL@@QEAAXXZ.c)
 */

__int64 __fastcall CMtPtRemote::_UpdateGFAAndGVIInfo(CMtPtRemote *this)
{
  unsigned int v2; // esi
  DWORD TickCount; // eax
  __int64 v4; // rcx
  DWORD v5; // r8d
  _DWORD *v6; // rax
  LPVOID v7; // rbx
  int v8; // edi
  DWORD v9; // eax

  v2 = 1;
  TickCount = GetTickCount();
  v4 = *((_QWORD *)this + 72);
  v5 = *(_DWORD *)(v4 + 148);
  if ( v5 > TickCount || TickCount - v5 > 0x88B8 )
  {
    *(_DWORD *)(v4 + 148) = TickCount;
    v6 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      v6[1] = 0;
      *((_QWORD *)v6 + 1) = 0LL;
      *v6 = 1;
      *((_QWORD *)v6 + 2) = 0LL;
      *((_QWORD *)v6 + 3) = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      if ( (unsigned int)GFAGVICALL::Init((GFAGVICALL *)v7, (char *)this + 52, *((struct CShare **)this + 72)) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v7);
        if ( QueueUserWorkItem(_UpdateGFAAndGVIInfoCB, v7, 0x10u) )
        {
          v2 = 0;
          v8 = 0;
          while ( 1 )
          {
            v9 = WaitForSingleObject(*((HANDLE *)v7 + 1), 0x1F4u);
            if ( !v9 )
              break;
            if ( v9 != 258 )
              goto LABEL_15;
            if ( _InterlockedCompareExchange((volatile signed __int32 *)v7 + 1, -1, -1) )
            {
              *((_DWORD *)this + 149) = 400;
LABEL_15:
              v8 = 2;
            }
            if ( ++v8 >= 2 )
              goto LABEL_19;
          }
          v2 = 1;
          goto LABEL_15;
        }
        GFAGVICALL::Release((GFAGVICALL *)v7);
      }
LABEL_19:
      GFAGVICALL::Release((GFAGVICALL *)v7);
    }
  }
  return v2;
}
