/*
 * XREFs of SHResolveUserNames @ 0x18027F970
 * Callers:
 *     <none>
 * Callees:
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z @ 0x18027ECB4 (-_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z.c)
 *     ?_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z @ 0x18027EEF8 (-_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV-$CDPA@U_SID@@V-$CTContainer_PolicyUnOwned@U_SID@.c)
 *     FreeResolvedUserNameList @ 0x18027F874 (FreeResolvedUserNameList.c)
 */

__int64 __fastcall SHResolveUserNames(unsigned __int16 *a1, unsigned __int16 *a2, __int64 a3)
{
  unsigned int v3; // esi
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // r8
  HRESULT v10; // eax
  struct _DPA *v11; // rbx
  HLOCAL hMem; // [rsp+40h] [rbp-20h] BYREF
  HDPA hdpa; // [rsp+48h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-10h] BYREF

  v3 = a3;
  if ( !(_DWORD)a3 )
    return 2147942487LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McTemplateU0((__int64)a1, &ResolveUserNames_SHResolveUserNames_Start, a3);
  hdpa = 0LL;
  v8 = _ConvertSidStringToPsidDpa(a1, (LPCWSTR *)&hMem, &hdpa);
  if ( v8 < 0 )
  {
    v11 = hdpa;
  }
  else
  {
    v10 = CoCreateInstance(&CLSID_SidResolver, 0LL, 1u, &GUID_d550d193_668c_47e2_a512_fbed58fd82bc, &ppv);
    v11 = hdpa;
    v8 = v10;
    if ( v10 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(LPVOID, HLOCAL, _QWORD, _QWORD, int, HDPA *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             hMem,
             *(unsigned int *)hdpa,
             *((_QWORD *)hdpa + 1),
             268435459,
             &hdpa);
      if ( v8 >= 0 )
      {
        v8 = _ConvertResolvedListToResolvedNames(hdpa, a2, v3);
        FreeResolvedUserNameList((LPVOID *)hdpa);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    if ( v11 )
    {
      g_pfn_DPA_DestroyCallback(v11, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagpropertykey>, 0LL);
      v11 = 0LL;
    }
    LocalFree(hMem);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McTemplateU0(v7, &ResolveUserNames_SHResolveUserNames_Stop, v9);
  if ( v11 )
  {
    g_pfn_DPA_DestroyCallback(v11, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)v8;
}
