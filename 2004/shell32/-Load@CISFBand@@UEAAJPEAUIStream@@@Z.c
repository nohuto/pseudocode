/*
 * XREFs of ?Load@CISFBand@@UEAAJPEAUIStream@@@Z @ 0x1805313E0
 * Callers:
 *     ?Load@CQuickLinks@@UEAAJPEAUIStream@@@Z @ 0x180537F10 (-Load@CQuickLinks@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x180531CF8 (-OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?_FixupAppDataDirectory@CISFBand@@IEAAXXZ @ 0x180532CF0 (-_FixupAppDataDirectory@CISFBand@@IEAAXXZ.c)
 *     ?LoadPidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805422B0 (-LoadPidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CISFBand::Load(CISFBand *this, struct IStream *a2)
{
  struct IStreamVtbl *lpVtbl; // rax
  int v5; // eax
  HRESULT PidlAsLink; // esi
  __int16 v7; // cx
  int v8; // r8d
  __int16 v9; // ax
  int v10; // r8d
  HRESULT v11; // eax
  int v13; // eax
  int v14; // edx
  int v15; // eax
  __int128 v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h]
  int v18; // [rsp+48h] [rbp-18h]
  _BYTE v19[8]; // [rsp+50h] [rbp-10h] BYREF

  v17 = 0LL;
  v18 = 0;
  lpVtbl = a2->lpVtbl;
  v16 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IStream *, __int128 *, __int64, _BYTE *))lpVtbl->Read)(a2, &v16, 4LL, v19);
  *((_DWORD *)this + 121) = 1;
  PidlAsLink = v5;
  if ( v5 >= 0 )
  {
    if ( WORD1(v16) )
    {
      v10 = WORD1(v16);
      if ( WORD1(v16) <= 0x1Cu )
      {
        if ( WORD1(v16) < 4u )
          v10 = 4;
      }
      else
      {
        v10 = 28;
      }
      v11 = ((__int64 (__fastcall *)(struct IStream *, char *, _QWORD, _BYTE *))a2->lpVtbl->Read)(
              a2,
              (char *)&v16 + 4,
              (unsigned int)(v10 - 4),
              v19);
      v8 = DWORD2(v16);
      v7 = WORD2(v16);
      PidlAsLink = v11;
      v9 = WORD1(v16);
    }
    else
    {
      v7 = v16;
      v8 = -1;
      *(_QWORD *)((char *)&v16 + 4) = (unsigned __int16)v16 | 0xFFFFFFFF00000000uLL;
      LODWORD(v16) = 1835042;
      v9 = 28;
      WORD6(v16) = (v7 & 4) != 0 ? 2 : 1;
    }
    if ( PidlAsLink >= 0 )
    {
      if ( v9 == 8 )
      {
        v8 = -1;
        WORD1(v16) = 12;
        DWORD2(v16) = -1;
        v9 = 12;
      }
      if ( v9 == 12 )
      {
        WORD6(v16) = 2;
        if ( (v7 & 4) == 0 )
          WORD6(v16) = 1;
        v9 = 28;
        WORD1(v16) = 28;
      }
      if ( v9 == 20 )
      {
        v9 = 28;
        WORD1(v16) = 28;
      }
      if ( v9 == 16 )
      {
        v9 = 28;
        WORD1(v16) = 28;
      }
      if ( (unsigned __int16)v9 < 0x1Cu )
        return 2147500037LL;
      if ( (v7 & 2) != 0 )
        *((_DWORD *)this + 110) |= 1u;
      if ( (v7 & 0x40) != 0 )
        *((_DWORD *)this + 110) |= 0x100u;
      if ( (v7 & 0x80u) != 0 )
        *((_DWORD *)this + 120) |= 8u;
      if ( (v7 & 0x400) != 0 )
        *((_DWORD *)this + 120) |= 0x80u;
      if ( (v7 & 0x800) != 0 )
        *((_DWORD *)this + 110) |= 0x800u;
      if ( (v7 & 0x1000) != 0 )
        *((_DWORD *)this + 120) |= 0x200u;
      if ( (v7 & 0x200) != 0 )
      {
        v13 = v17;
        *((_DWORD *)this + 120) |= 0x20u;
        *((_DWORD *)this + 124) = v13;
      }
      v14 = *((_DWORD *)this + 120);
      if ( (v7 & 0x2000) != 0 )
      {
        v14 |= 0x40u;
        *((_DWORD *)this + 125) = HIDWORD(v17);
        *((_DWORD *)this + 126) = v18;
      }
      *((_DWORD *)this + 110) &= 0xE7FFFFFF;
      v15 = BYTE12(v16) & 3;
      *((_DWORD *)this + 127) = v8;
      *((_DWORD *)this + 110) |= v15 << 27;
      *((_DWORD *)this + 120) = v14 | 2;
      if ( (v7 & 8) != 0 )
      {
        PidlAsLink = LoadPidlAsLink(*((struct IUnknown **)this - 3), a2, (struct _ITEMIDLIST_ABSOLUTE **)this + 35);
        CISFBand::_FixupAppDataDirectory((CISFBand *)((char *)this - 32));
        LOBYTE(v7) = BYTE4(v16);
      }
      if ( PidlAsLink >= 0 )
      {
        if ( (v7 & 1) != 0 )
          PidlAsLink = OleLoadFromStream(a2, &GUID_000214e6_0000_0000_c000_000000000046, (LPVOID *)this + 36);
        if ( PidlAsLink >= 0 )
        {
          PidlAsLink = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 9) + 376LL))((char *)this + 72);
          if ( PidlAsLink >= 0 && (WORD2(v16) & 0x100) != 0 )
          {
            PidlAsLink = OrderList_LoadFromStream(a2, (struct _DPA **)this + 43, *((struct IShellFolder **)this + 36));
            if ( PidlAsLink >= 0 )
              *((_DWORD *)this + 110) |= 0x400u;
          }
        }
      }
      *((_DWORD *)this + 120) |= 0x2000u;
    }
  }
  return (unsigned int)PidlAsLink;
}
