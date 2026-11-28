/*
 * XREFs of ?_StateTaskDialogCallback@CCheckDiskDialog@@AEAAJPEAUHWND__@@I_K_J2@Z @ 0x1801FF0A8
 * Callers:
 *     ?s_StateTaskDialogCallback@CCheckDiskDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x1801FF5E0 (-s_StateTaskDialogCallback@CCheckDiskDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     ?ConfigureProgressDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@E@Z @ 0x1801F99F0 (-ConfigureProgressDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@E@Z.c)
 */

__int64 __fastcall CCheckDiskDialog::_StateTaskDialogCallback(CCheckDiskDialog *this, HWND a2, int a3, __int64 a4)
{
  char v6; // al
  int v7; // edx
  char v8; // cl
  __int64 v9; // r9
  __int64 v10; // r9

  if ( a3 != 2 )
  {
    if ( a3 == 7 )
      *((_QWORD *)this + 2) = a2;
    return 0LL;
  }
  if ( a4 == 2 || a4 == 8 )
    return 0LL;
  v6 = 0;
  *((_DWORD *)this + 18) = 0;
  v7 = 0;
  v8 = 0;
  v9 = a4 - 1000;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( !v10 )
    {
      *((_DWORD *)this + 21) = 0;
      v7 = 0x4000;
      v8 = 1;
      *((_DWORD *)this + 31) = 26227;
      goto LABEL_14;
    }
    if ( v10 != 1 )
      goto LABEL_14;
    v8 = 1;
    *((_DWORD *)this + 31) = 26214;
  }
  else
  {
    v7 = 536903680;
    *((_DWORD *)this + 18) = 1;
    *((_DWORD *)this + 31) = 26226;
  }
  *((_DWORD *)this + 21) = 3;
LABEL_14:
  *((_BYTE *)this + 64) = v8;
  *((_DWORD *)this + 17) = v7;
  if ( !v8 || !*((_DWORD *)this + 21) )
    v6 = 1;
  CCheckDiskDialog::ConfigureProgressDialog(this, (struct _TASKDIALOGCONFIG *)((char *)this + 144), v6);
  *(_QWORD *)((char *)this + 172) = *((_QWORD *)this + 17);
  SendMessageW(*((HWND *)this + 2), 0x465u, 0LL, (LPARAM)this + 144);
  return 1LL;
}
