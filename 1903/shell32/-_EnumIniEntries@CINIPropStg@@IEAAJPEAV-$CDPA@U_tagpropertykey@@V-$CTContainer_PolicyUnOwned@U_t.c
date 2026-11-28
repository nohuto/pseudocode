/*
 * XREFs of ?_EnumIniEntries@CINIPropStg@@IEAAJPEAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x180386538
 * Callers:
 *     ?Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x180385910 (-Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800210F8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A360 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     swscanf_s @ 0x180106BC0 (swscanf_s.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CINIPropStg::_EnumIniEntries(__int64 a1, HDPA *a2)
{
  __int64 v3; // rcx
  void *v5; // rcx
  int appended; // edi
  wchar_t *v7; // rbx
  _DWORD *v8; // rsi
  HLOCAL hMem; // [rsp+40h] [rbp-48h] BYREF
  wchar_t *Buffer; // [rsp+48h] [rbp-40h] BYREF

  v3 = *(_QWORD *)(a1 + 152);
  if ( v3 )
  {
    appended = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int, wchar_t **))(*(_QWORD *)v3 + 48LL))(
                 v3,
                 a1 + 56,
                 0LL,
                 0LL,
                 1,
                 &Buffer);
    if ( appended >= 0 )
    {
      v7 = Buffer;
      if ( *Buffer )
      {
        do
        {
          if ( appended < 0 )
            break;
          appended = -2147287032;
          if ( (int)CTLocalAllocPolicy::Alloc(v5, 64, 0x14uLL, &hMem) >= 0 )
          {
            v8 = hMem;
            if ( swscanf_s(v7, L"Prop%d", (char *)hMem + 16) && (unsigned int)(v8[4] - 2) <= 0x7FFFFFFD )
            {
              *(_OWORD *)v8 = *(_OWORD *)*(_QWORD *)(a1 + 48);
              appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                           a2,
                           v8);
              if ( appended >= 0 )
              {
                v8 = 0LL;
                hMem = 0LL;
              }
            }
            else
            {
              appended = 0;
            }
            if ( v8 )
              LocalFree(v8);
          }
          while ( *v7 )
            ++v7;
          ++v7;
        }
        while ( *v7 );
        v7 = Buffer;
      }
      CoTaskMemFree(v7);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)appended;
}
