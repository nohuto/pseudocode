/*
 * XREFs of AssocCreateListForFile @ 0x1801A7064
 * Callers:
 *     AssocCreateForFile @ 0x1801A6F84 (AssocCreateForFile.c)
 *     ?Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z @ 0x180402950 (-Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     AssocGetKindsForExtension @ 0x180206CEC (AssocGetKindsForExtension.c)
 */

__int64 __fastcall AssocCreateListForFile(LPCWSTR psz, int a2, int a3, __int64 a4, _QWORD *a5)
{
  LPWSTR *v8; // rax
  LPWSTR *v9; // rbx
  HRESULT KindsForExtension; // edi
  __int64 v11; // rdx

  *a5 = 0LL;
  v8 = (LPWSTR *)operator new((DirectUI *)0x78, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    v8[1] = 0LL;
    *((_DWORD *)v8 + 6) = 1;
    v8[4] = 0LL;
    v8[5] = 0LL;
    v8[6] = 0LL;
    v8[7] = 0LL;
    *((_BYTE *)v8 + 64) = 0;
    *((_DWORD *)v8 + 17) = 0;
    *v8 = (LPWSTR)&CFileAssocList::`vftable'{for `CObjectWithSite'};
    v8[2] = (LPWSTR)&CFileAssocList::`vftable'{for `IAssociationList'};
    v8[9] = (LPWSTR)&CFileAssocList::`vftable';
    v8[10] = 0LL;
    v8[11] = 0LL;
    *((_DWORD *)v8 + 24) = a2;
    *((_DWORD *)v8 + 25) = 0;
    *((_BYTE *)v8 + 104) = 0;
    *((_DWORD *)v8 + 27) = a3;
    v8[14] = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    KindsForExtension = SHStrDupW(psz, v9 + 10);
    if ( KindsForExtension >= 0 && ((_BYTE)v9[12] & 0x10) == 0 )
      KindsForExtension = AssocGetKindsForExtension(psz, v11, v9 + 11);
    if ( KindsForExtension >= 0 )
      KindsForExtension = (*(__int64 (__fastcall **)(LPWSTR *, GUID *, _QWORD *))*v9)(
                            v9,
                            &GUID_6f2fcee2_9d7c_4080_bec2_a37162b69599,
                            a5);
    (*((void (__fastcall **)(LPWSTR *))*v9 + 2))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)KindsForExtension;
}
