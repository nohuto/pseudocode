/*
 * XREFs of ??1?$CAutoMemPtr@UCREATE_DIALOG_DATA_ON_NEW_STA@@@@QAE@XZ @ 0x69C2FF30
 * Callers:
 *     ?ConflictDialogData_CreateInstanceOnNewSTAThread@@YGJPAPAUIConflictDialogDataResponse@@@Z @ 0x69C30516 (-ConflictDialogData_CreateInstanceOnNewSTAThread@@YGJPAPAUIConflictDialogDataResponse@@@Z.c)
 *     ?s_DialogDataWorkerProc@CConflictDialogData@@SGKPAX@Z @ 0x69C369E0 (-s_DialogDataWorkerProc@CConflictDialogData@@SGKPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __thiscall CAutoMemPtr<CREATE_DIALOG_DATA_ON_NEW_STA>::~CAutoMemPtr<CREATE_DIALOG_DATA_ON_NEW_STA>(int **this)
{
  int *v1; // esi

  v1 = *this;
  *this = 0;
  if ( v1 )
  {
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v1 + 2);
    operator delete(v1);
  }
}
