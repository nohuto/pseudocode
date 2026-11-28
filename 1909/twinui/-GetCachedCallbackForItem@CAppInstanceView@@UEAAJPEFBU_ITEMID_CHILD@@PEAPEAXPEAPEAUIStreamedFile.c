/*
 * XREFs of ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x180315460
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18030CD94 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ @ 0x18031CD08 (-_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x18031D728 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?_GetPlmSentinel@@YAJPEBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PEAPEAX@Z @ 0x180428D98 (-_GetPlmSentinel@@YAJPEBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PEAPEAX@Z.c)
 *     ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x1804377A4 (-GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppInstanceView::GetCachedCallbackForItem(
        CAppInstanceView *this,
        const ITEMIDLIST *a2,
        void **a3,
        struct IStreamedFileDataRequestedCallback **a4)
{
  int Value; // ebx
  unsigned __int8 **v9; // r9
  __int64 v10; // rax
  unsigned __int16 **v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  HANDLE v14; // rax
  char *v15; // rcx
  int *v17; // [rsp+20h] [rbp-30h]
  __int64 v18; // [rsp+20h] [rbp-30h]
  unsigned __int8 v19[8]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v20; // [rsp+48h] [rbp-8h]
  HANDLE hObject; // [rsp+90h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp+50h] BYREF
  HLOCAL hMem; // [rsp+A8h] [rbp+58h] BYREF

  v20 = -2LL;
  *a3 = 0LL;
  *a4 = 0LL;
  Value = CAppInstanceView::_EnsureCallbackHashTable((CAppInstanceView *)((char *)this - 128));
  if ( Value >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    Value = DisplayNameOfAsString(*((struct IShellFolder **)this + 19), a2, 0x8001u, (LPWSTR *)&pv);
    if ( Value >= 0 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( *((_WORD *)pv + v10) );
      Value = CByteHashTable::_GetValue(
                (CAppInstanceView *)((char *)this + 280),
                (const unsigned __int8 *)pv,
                2 * (int)v10 + 2,
                v9,
                v17,
                v19,
                8);
      if ( Value >= 0 )
      {
        hMem = 0LL;
        LocalFree(0LL);
        Value = CallerIdentity::GetPsmKeyFromProcessId(*((_DWORD *)this + 31), &hMem, v11);
        if ( Value >= 0 )
        {
          hObject = 0LL;
          Value = _GetPlmSentinel(v12, hMem, v13, &hObject, v18);
          if ( Value < 0
            || (Value = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IStreamedFileDataRequestedCallback **))v19)(
                          *(_QWORD *)v19,
                          &GUID_fd1cd0ec_09b7_43e3_845d_69f6b4b02922,
                          a4),
                Value < 0) )
          {
            v15 = (char *)hObject;
          }
          else
          {
            v14 = hObject;
            v15 = 0LL;
            hObject = 0LL;
            *a3 = v14;
          }
          hObject = 0LL;
          if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(v15);
        }
        LocalFree(hMem);
      }
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)Value;
}
