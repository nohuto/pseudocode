/*
 * XREFs of ?Save@CISFBand@@UEAAJPEAUIStream@@H@Z @ 0x180506820
 * Callers:
 *     ?Save@CQuickLinks@@UEAAJPEAUIStream@@H@Z @ 0x18050CAC0 (-Save@CQuickLinks@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x18050656C (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?SaveIsfToStream@@YAJPEAUIShellFolder@@PEAUIStream@@@Z @ 0x180506A0C (-SaveIsfToStream@@YAJPEAUIShellFolder@@PEAUIStream@@@Z.c)
 *     ?SavePidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180516AE4 (-SavePidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __fastcall CISFBand::Save(CISFBand *this, struct IStream *a2)
{
  int v3; // edx
  __int64 v5; // rax
  bool v6; // zf
  unsigned int v7; // r9d
  int v8; // ecx
  int v9; // eax
  struct IStreamVtbl *lpVtbl; // rax
  int result; // eax
  __int16 v12; // cx
  struct _DPA *v13; // rdx
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h]
  __int64 v16; // [rsp+40h] [rbp-20h]
  int v17; // [rsp+48h] [rbp-18h]

  v14 = 0LL;
  v3 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  v5 = *((_QWORD *)this + 35);
  if ( v5 )
    v3 = 8;
  v6 = *((_QWORD *)this + 36) == 0LL;
  HIDWORD(v14) = v3;
  if ( !v6 && (*((_DWORD *)this + 110) & 0x20000) == 0 )
  {
    v3 = v5 != 0 ? 9 : 1;
    HIDWORD(v14) = v3;
  }
  v7 = *((_DWORD *)this + 110);
  if ( (v7 & 0x400) != 0 && (*((_QWORD *)this + 44) || *((_QWORD *)this + 43)) )
  {
    v3 |= 0x100u;
    HIDWORD(v14) = v3;
  }
  if ( (v7 & 1) != 0 )
  {
    v3 |= 2u;
    HIDWORD(v14) = v3;
  }
  if ( (v7 & 0x100) != 0 )
  {
    v3 |= 0x40u;
    HIDWORD(v14) = v3;
  }
  v8 = *((_DWORD *)this + 120);
  if ( (v8 & 8) != 0 )
  {
    v3 |= 0x80u;
    HIDWORD(v14) = v3;
  }
  if ( (v8 & 0x80u) != 0 )
  {
    v3 |= 0x400u;
    HIDWORD(v14) = v3;
  }
  if ( (v7 & 0x800) != 0 )
  {
    v3 |= 0x800u;
    HIDWORD(v14) = v3;
  }
  if ( (v8 & 0x200) != 0 )
  {
    v3 |= 0x1000u;
    HIDWORD(v14) = v3;
  }
  if ( (v8 & 0x20) != 0 )
  {
    v3 |= 0x200u;
    v9 = *((_DWORD *)this + 124);
    HIDWORD(v14) = v3;
    LODWORD(v16) = v9;
  }
  if ( (v8 & 0x40) != 0 )
  {
    HIDWORD(v16) = *((_DWORD *)this + 125);
    v17 = *((_DWORD *)this + 126);
    HIDWORD(v14) = v3 | 0x2000;
  }
  LODWORD(v15) = *((_DWORD *)this + 127);
  lpVtbl = a2->lpVtbl;
  LODWORD(v14) = 1835042;
  WORD2(v15) = (v7 >> 27) & 3;
  result = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, _QWORD))lpVtbl->Write)(a2, &v14, 28LL, 0LL);
  if ( result >= 0 )
  {
    v12 = WORD2(v14);
    if ( (v14 & 0x800000000LL) != 0 )
    {
      result = SavePidlAsLink(*((struct IUnknown **)this - 3), a2, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 35));
      v12 = WORD2(v14);
    }
    if ( result >= 0 )
    {
      if ( (v12 & 1) != 0 )
      {
        result = SaveIsfToStream(*((struct IShellFolder **)this + 36), a2);
        v12 = WORD2(v14);
      }
      if ( result >= 0 && (v12 & 0x100) != 0 )
      {
        v13 = (struct _DPA *)*((_QWORD *)this + 44);
        if ( !v13 )
          v13 = (struct _DPA *)*((_QWORD *)this + 43);
        return OrderList_SaveToStream(a2, v13, *((struct IShellFolder **)this + 36));
      }
    }
  }
  return result;
}
