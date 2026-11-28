/*
 * XREFs of ?Load@CISFBand@@UEAAJPEAUIStream@@@Z @ 0x18048FA80
 * Callers:
 *     ?Load@CQuickLinks@@UEAAJPEAUIStream@@@Z @ 0x180495C70 (-Load@CQuickLinks@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x18049034C (-OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?_FixupAppDataDirectory@CISFBand@@IEAAXXZ @ 0x180491204 (-_FixupAppDataDirectory@CISFBand@@IEAAXXZ.c)
 *     ?LoadPidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18049E8F8 (-LoadPidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CISFBand::Load(CISFBand *this, struct IStream *a2)
{
  int v4; // eax
  HRESULT PidlAsLink; // edi
  int v6; // ecx
  int v7; // r10d
  __int16 v8; // ax
  unsigned __int16 v9; // r8
  int v10; // r8d
  HRESULT v11; // eax
  int v13; // r9d
  int v14; // eax
  int v15; // edx
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h]
  __int64 v18; // [rsp+48h] [rbp-28h]
  int v19; // [rsp+50h] [rbp-20h]
  _BYTE v20[8]; // [rsp+58h] [rbp-18h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0;
  v4 = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, _BYTE *))a2->lpVtbl->Read)(a2, &v16, 4LL, v20);
  *((_DWORD *)this + 121) = 1;
  PidlAsLink = v4;
  if ( v4 >= 0 )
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
              v20);
      v9 = WORD2(v17);
      v7 = v17;
      PidlAsLink = v11;
      LOWORD(v6) = WORD2(v16);
      v8 = WORD1(v16);
    }
    else
    {
      v6 = (unsigned __int16)v16;
      v7 = -1;
      HIDWORD(v16) = v6;
      LODWORD(v16) = 1835042;
      v8 = 28;
      LODWORD(v17) = -1;
      if ( (v6 & 4) != 0 )
      {
        v9 = 2;
        WORD2(v17) = 2;
      }
      else
      {
        v9 = 1;
        WORD2(v17) = 1;
      }
    }
    if ( PidlAsLink >= 0 )
    {
      if ( v8 == 8 )
      {
        v7 = -1;
        WORD1(v16) = 12;
        LODWORD(v17) = -1;
        v8 = 12;
      }
      if ( v8 == 12 )
      {
        if ( (v6 & 4) != 0 )
        {
          v9 = 2;
          WORD2(v17) = 2;
        }
        else
        {
          v9 = 1;
          WORD2(v17) = 1;
        }
        v8 = 28;
        WORD1(v16) = 28;
      }
      if ( v8 == 20 )
      {
        v8 = 28;
        WORD1(v16) = 28;
      }
      if ( v8 == 16 )
      {
        v8 = 28;
        WORD1(v16) = 28;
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
      v13 = *((_DWORD *)this + 110);
      if ( (v6 & 0x800) != 0 )
      {
        v13 |= 0x800u;
        *((_DWORD *)this + 110) = v13;
      }
      if ( (v6 & 0x1000) != 0 )
        *((_DWORD *)this + 120) |= 0x200u;
      if ( (v6 & 0x200) != 0 )
      {
        v14 = v18;
        *((_DWORD *)this + 120) |= 0x20u;
        *((_DWORD *)this + 124) = v14;
      }
      v15 = *((_DWORD *)this + 120);
      if ( (v6 & 0x2000) != 0 )
      {
        v15 |= 0x40u;
        *((_DWORD *)this + 125) = HIDWORD(v18);
        *((_DWORD *)this + 126) = v19;
        *((_DWORD *)this + 120) = v15;
      }
      *((_DWORD *)this + 127) = v7;
      *((_DWORD *)this + 120) = v15 | 2;
      *((_DWORD *)this + 110) = v13 ^ (v13 ^ (v9 << 27)) & 0x18000000;
      if ( (v6 & 8) != 0 )
      {
        PidlAsLink = LoadPidlAsLink(*((struct IUnknown **)this - 3), a2, (struct _ITEMIDLIST_ABSOLUTE **)this + 35);
        CISFBand::_FixupAppDataDirectory((CISFBand *)((char *)this - 32));
        LOBYTE(v6) = BYTE4(v16);
      }
      if ( PidlAsLink >= 0 )
      {
        if ( (v6 & 1) != 0 )
          PidlAsLink = OleLoadFromStream(a2, &GUID_000214e6_0000_0000_c000_000000000046, (LPVOID *)this + 36);
        if ( PidlAsLink >= 0 )
        {
          PidlAsLink = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 9) + 376LL))((char *)this + 72);
          if ( PidlAsLink >= 0 && (v16 & 0x10000000000LL) != 0 )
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
