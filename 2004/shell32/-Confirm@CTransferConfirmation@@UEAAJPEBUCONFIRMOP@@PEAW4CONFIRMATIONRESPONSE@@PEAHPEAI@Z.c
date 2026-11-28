/*
 * XREFs of ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z @ 0x1803E8CF0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SHFusionDialogBoxParam @ 0x1800EF448 (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1803EC468 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1803EC5F0 (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_Init@CTransferConfirmation@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1803ED6F0 (-_Init@CTransferConfirmation@@AEAAJPEBUCONFIRMOP@@@Z.c)
 */

__int64 __fastcall CTransferConfirmation::Confirm(
        CTransferConfirmation *this,
        const struct CONFIRMOP *a2,
        enum CONFIRMATIONRESPONSE *a3,
        int *a4,
        unsigned int *a5)
{
  int DialogSettings; // edi
  CTransferConfirmation *v10; // rcx
  _BYTE v12[16]; // [rsp+30h] [rbp-48h] BYREF

  DialogSettings = -2147024809;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ConflictResolution_CRUD_Open_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  *((_DWORD *)this + 44) = 0;
  if ( a2 )
  {
    if ( a3 )
    {
      DialogSettings = CTransferConfirmation::_Init(this, a2);
      if ( DialogSettings >= 0 )
      {
        DialogSettings = CTransferConfirmation::_GetDialogSettings(v10);
        if ( DialogSettings >= 0 )
        {
          SHFusionDialogBoxParam(
            hinst,
            (LPCWSTR)*((unsigned __int16 *)this + 138),
            *((HWND *)this + 13),
            (DLGPROC)CConfirmationDlgBase::s_ConfirmDialogProc,
            (LPARAM)this + 8);
          *(_DWORD *)a3 = *((_DWORD *)this + 30);
          if ( a4 )
            *a4 = *((_DWORD *)this + 31);
        }
        CTransferConfirmation::_FreeDialogSettings(this);
      }
    }
  }
  *a5 = *((_DWORD *)this + 44);
  return (unsigned int)DialogSettings;
}
