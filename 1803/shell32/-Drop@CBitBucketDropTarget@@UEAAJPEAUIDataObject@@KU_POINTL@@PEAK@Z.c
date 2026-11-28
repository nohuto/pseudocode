/*
 * XREFs of ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18028D7C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18017B500 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x18017B798 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x18028D770 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ?_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z @ 0x18028F608 (-_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x180290810 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 *     ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z @ 0x1803C9138 (-DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z.c)
 */

__int64 __fastcall CBitBucketDropTarget::Drop(
        CBitBucketDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  bool v7; // zf
  __int16 v8; // dx
  HKEY v10; // [rsp+28h] [rbp-50h]
  HKEY v11; // [rsp+30h] [rbp-48h]
  unsigned int v12; // [rsp+50h] [rbp-28h] BYREF

  v7 = (*a5 & 2) == 0;
  *a5 &= 2u;
  if ( !v7 && (unsigned int)CIDLDropTarget::DragDropMenu(this, 2u, a2, a4, a5, v10, v11, 0xC8u, a3) == 1 )
  {
    DataObj_SetBlob(a2, word_1805F9358, &CLSID_RecycleBin, 0x10u);
    if ( (unsigned int)DataObj_GetDWORD(a2, word_1805F935E, 0)
      && ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2707, (LPCWSTR)0x2304, 0x10034u) == 7 )
    {
      *a5 = 0;
    }
    if ( (*((_BYTE *)this + 68) & 1) != 0 )
    {
      CBitBucket::_LaunchThread(*((CBitBucket **)this + 12), *((HWND *)this + 4), a2, 0xFFFFFFFEuLL, 0LL);
      *a5 = 0;
    }
    else
    {
      *a5 = 2;
      if ( (unsigned int)CBitBucketDropTarget::_CheckWebFoldersOverride(this, a2, a5) )
      {
        v12 = 0;
        v8 = word_1805F934E;
        goto LABEL_11;
      }
    }
    v12 = *a5;
    DataObj_SetBlob(a2, word_1805F934E, &v12, 4u);
    v8 = word_1805F9360;
    v12 = 2;
LABEL_11:
    DataObj_SetBlob(a2, v8, &v12, 4u);
  }
  CBitBucketDropTarget::DragLeave((struct IDataObject **)this);
  return 0LL;
}
