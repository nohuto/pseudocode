/*
 * XREFs of ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180318944
 * Callers:
 *     ?GetConfigHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803142B0 (-GetConfigHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803150D0 (-GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetPromptHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180315250 (-GetPromptHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?IndexFromType@CAutoplayContentHandler@@SAHK@Z @ 0x1803154D8 (-IndexFromType@CAutoplayContentHandler@@SAHK@Z.c)
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ @ 0x1803158E8 (-Initialize@CAutoplayHandlerList@@QEAAJXZ.c)
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x1803172F0 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z @ 0x180317BE8 (-_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@.c)
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z @ 0x180317CC8 (-_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x180317F44 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x1803180C0 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 */

__int64 __fastcall CAutoplayContentHandler::_GetAutoplayHandlerList(
        CAutoplayContentHandler *this,
        int a2,
        struct _FILETIME *a3,
        struct IAutoplayHandlerList **ppv)
{
  HRESULT v8; // ebp
  _DWORD *v9; // rbx
  unsigned int v10; // esi
  int v11; // eax
  unsigned int v12; // r11d
  unsigned int v13; // r9d
  const unsigned __int16 *v14; // rsi
  unsigned int v15; // r9d
  unsigned int v16; // eax
  _DWORD *v17; // rax
  int v18; // esi
  int v19; // eax
  int v20; // eax
  int v22; // [rsp+40h] [rbp-88h] BYREF
  _DWORD v23[14]; // [rsp+48h] [rbp-80h] BYREF

  *ppv = 0LL;
  v8 = -2147024882;
  v9 = DirectUI::HAllocAndZero((DirectUI *)0x20);
  v10 = 1;
  if ( v9 )
  {
    v9[2] = 1;
    *(_QWORD *)v9 = &CAutoplayHandlerList::`vftable';
    *((_QWORD *)v9 + 2) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v8 = CAutoplayHandlerList::Initialize((CAutoplayHandlerList *)v9);
    if ( v8 >= 0 )
    {
      while ( v8 >= 0 && v10 <= 0x40000 )
      {
        if ( (*((_DWORD *)this + 4) & v10) != 0 )
        {
          if ( v10 != 1 || (unsigned int)SHWindowsPolicy(&POLID_NoAutorun) == 1 )
          {
            if ( v10 != 256 )
            {
              v11 = CAutoplayContentHandler::IndexFromType(v10);
              _AddEventHandlerToList(
                (struct CAutoplayHandlerList *)v9,
                (char *)(&off_1805AC230)[5 * v11],
                (const unsigned __int16 *)this + 10,
                v12,
                a2,
                a3);
              CAutoplayContentHandler::_AddLegacyHandlerToList(this, (struct CAutoplayHandlerList *)v9, v10, a3);
              if ( v10 == 0x20000 )
                _AddEventHandlerToList(
                  (struct CAutoplayHandlerList *)v9,
                  (char *)L"PlayVideoFilesOnArrival",
                  (const unsigned __int16 *)this + 10,
                  *((_DWORD *)this + 4),
                  a2,
                  a3);
            }
          }
          else
          {
            CAutoplayContentHandler::_AddAutorunHandlerToList(this, (struct CAutoplayHandlerList *)v9, a3);
          }
        }
        v10 *= 2;
      }
      v13 = *((_DWORD *)this + 4);
      if ( (v13 & 0xC030) != 0 || a2 )
      {
        v14 = (const unsigned __int16 *)((char *)this + 20);
        _AddHandlerToList(
          (struct CAutoplayHandlerList *)v9,
          L"MSTakeNoAction",
          (const unsigned __int16 *)this + 10,
          v13,
          a2,
          a3,
          0LL);
      }
      else
      {
        v14 = (const unsigned __int16 *)((char *)this + 20);
      }
      if ( a2 )
      {
        v15 = *((_DWORD *)this + 4);
        v16 = v15;
        if ( v15 != 16 && v15 != 32 && v15 != 0x4000 )
        {
          _AddEventHandlerToList(
            (struct CAutoplayHandlerList *)v9,
            (char *)L"UnknownContentOnArrival",
            v14,
            v15,
            a2,
            a3);
          v16 = *((_DWORD *)this + 4);
        }
        _AddHandlerToList((struct CAutoplayHandlerList *)v9, L"MSPromptEachTime", v14, v16, a2, a3, 0LL);
      }
      v8 = QISearch(v9, &stru_1805830F0, &GUID_f68dde6d_ae8c_4047_bfae_65bb5173d4d9, (void **)ppv);
      if ( v8 >= 0 && !a2 )
      {
        v17 = (_DWORD *)*((_QWORD *)v9 + 2);
        v18 = v17 ? *v17 : 0;
        if ( v18 >= 0 )
        {
          memset_0(v23, 0, sizeof(v23));
          v23[0] = *((_DWORD *)this + 4);
          v19 = v9[6];
          v22 = 1;
          v23[2] = 1;
          v23[6] = 1;
          v23[10] = 1;
          v23[8] = v19;
          v20 = v9[7];
          v23[4] = v18;
          v23[12] = v20;
          WinSqmAddToStream(0LL, 5130LL, 4LL, &v22);
        }
      }
    }
    CAutoplayHandlerList::Release((CAutoplayHandlerList *)v9);
  }
  return (unsigned int)v8;
}
