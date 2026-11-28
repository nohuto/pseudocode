/*
 * XREFs of ?RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z @ 0x18035AD20
 * Callers:
 *     <none>
 * Callees:
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x18024ED78 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall CCDBurnFolderViewCB::RealMessage(CCDBurnFolder **this, __int64 a2, LPCITEMIDLIST *a3, __int64 ppv)
{
  switch ( (_DWORD)a2 )
  {
    case 0xE:
      return CCDBurnFolderViewCB::OnFSNotify(this, a2, a3, ppv);
    case 0x21:
      return CCDBurnFolderViewCB::OnGetWorkingDir((CCDBurnFolderViewCB *)this, a2, (unsigned int)a3, (char *)ppv);
    case 0x36:
      return LoadStringW(g_hinst, 0x3132u, (LPWSTR)ppv, (int)a3) == 0 ? 0x80004005 : 0;
  }
  if ( (_DWORD)a2 != 84 )
    return 2147500033LL;
  *(_OWORD *)ppv = 0LL;
  *(_QWORD *)(ppv + 16) = 0LL;
  *(_DWORD *)(ppv + 16) = 1;
  Create_IEnumUICommandWithArray(
    (struct IUnknown *)this,
    (const struct tagWVTASKITEM *)&off_1805A93E0,
    3u,
    0LL,
    0,
    &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
    (void **)ppv);
  return 0LL;
}
