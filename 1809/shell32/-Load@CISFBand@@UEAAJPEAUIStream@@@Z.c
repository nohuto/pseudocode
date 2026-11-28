/*
 * XREFs of ?Load@CISFBand@@UEAAJPEAUIStream@@@Z @ 0x180505BC0
 * Callers:
 *     ?Load@CQuickLinks@@UEAAJPEAUIStream@@@Z @ 0x18050C630 (-Load@CQuickLinks@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x1805064C4 (-OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?_FixupAppDataDirectory@CISFBand@@IEAAXXZ @ 0x1805074AC (-_FixupAppDataDirectory@CISFBand@@IEAAXXZ.c)
 *     ?LoadPidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805167BC (-LoadPidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CISFBand::Load(CISFBand *this, struct IStream *a2)
{
  int v4; // eax
  HRESULT PidlAsLink; // esi
  int v6; // ecx
  int v7; // r8d
  __int16 v8; // ax
  int v9; // r8d
  HRESULT v10; // eax
  int v12; // eax
  int v13; // edx
  int v14; // eax
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h]
  __int64 v17; // [rsp+40h] [rbp-20h]
  int v18; // [rsp+48h] [rbp-18h]
  _BYTE v19[8]; // [rsp+50h] [rbp-10h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  v4 = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, _BYTE *))a2->lpVtbl->Read)(a2, &v15, 4LL, v19);
  *((_DWORD *)this + 121) = 1;
  PidlAsLink = v4;
  if ( v4 >= 0 )
  {
    if ( WORD1(v15) )
    {
      v9 = WORD1(v15);
      if ( WORD1(v15) <= 0x1Cu )
      {
        if ( WORD1(v15) < 4u )
          v9 = 4;
      }
      else
      {
        v9 = 28;
      }
      v10 = ((__int64 (__fastcall *)(struct IStream *, char *, _QWORD, _BYTE *))a2->lpVtbl->Read)(
              a2,
              (char *)&v15 + 4,
              (unsigned int)(v9 - 4),
              v19);
      v7 = v16;
      LOWORD(v6) = WORD2(v15);
      PidlAsLink = v10;
      v8 = WORD1(v15);
    }
    else
    {
      v6 = (unsigned __int16)v15;
      v7 = -1;
      HIDWORD(v15) = v6;
      LODWORD(v15) = 1835042;
      v8 = 28;
      LODWORD(v16) = -1;
      WORD2(v16) = (v6 & 4) != 0 ? 2 : 1;
    }
    if ( PidlAsLink >= 0 )
    {
      if ( v8 == 8 )
      {
        v7 = -1;
        WORD1(v15) = 12;
        LODWORD(v16) = -1;
        v8 = 12;
      }
      if ( v8 == 12 )
      {
        WORD2(v16) = 2;
        if ( (v6 & 4) == 0 )
          WORD2(v16) = 1;
        v8 = 28;
        WORD1(v15) = 28;
      }
      if ( v8 == 20 )
      {
        v8 = 28;
        WORD1(v15) = 28;
      }
      if ( v8 == 16 )
      {
        v8 = 28;
        WORD1(v15) = 28;
      }
      if ( (unsigned __int16)v8 < 0x1Cu )
        return 2147500037LL;
      if ( (v6 & 2) != 0 )
        *((_DWORD *)this + 110) |= 1u;
      if ( (v6 & 0x40) != 0 )
        *((_DWORD *)this + 110) |= 0x100u;
      if ( (v6 & 0x80u) != 0 )
        *((_DWORD *)this + 120) |= 8u;
      if ( (v6 & 0x400) != 0 )
        *((_DWORD *)this + 120) |= 0x80u;
      if ( (v6 & 0x800) != 0 )
        *((_DWORD *)this + 110) |= 0x800u;
      if ( (v6 & 0x1000) != 0 )
        *((_DWORD *)this + 120) |= 0x200u;
      if ( (v6 & 0x200) != 0 )
      {
        v12 = v17;
        *((_DWORD *)this + 120) |= 0x20u;
        *((_DWORD *)this + 124) = v12;
      }
      v13 = *((_DWORD *)this + 120);
      if ( (v6 & 0x2000) != 0 )
      {
        v13 |= 0x40u;
        *((_DWORD *)this + 125) = HIDWORD(v17);
        *((_DWORD *)this + 126) = v18;
        *((_DWORD *)this + 120) = v13;
      }
      *((_DWORD *)this + 110) &= 0xE7FFFFFF;
      v14 = BYTE4(v16) & 3;
      *((_DWORD *)this + 127) = v7;
      *((_DWORD *)this + 110) |= v14 << 27;
      *((_DWORD *)this + 120) = v13 | 2;
      if ( (v6 & 8) != 0 )
      {
        PidlAsLink = LoadPidlAsLink(*((struct IUnknown **)this - 3), a2, (struct _ITEMIDLIST_ABSOLUTE **)this + 35);
        CISFBand::_FixupAppDataDirectory((CISFBand *)((char *)this - 32));
        LOBYTE(v6) = BYTE4(v15);
      }
      if ( PidlAsLink >= 0 )
      {
        if ( (v6 & 1) != 0 )
          PidlAsLink = OleLoadFromStream(a2, &GUID_000214e6_0000_0000_c000_000000000046, (LPVOID *)this + 36);
        if ( PidlAsLink >= 0 )
        {
          PidlAsLink = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 9) + 376LL))((char *)this + 72);
          if ( PidlAsLink >= 0 && (v15 & 0x10000000000LL) != 0 )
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
