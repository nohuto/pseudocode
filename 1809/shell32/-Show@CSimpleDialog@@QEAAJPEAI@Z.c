/*
 * XREFs of ?Show@CSimpleDialog@@QEAAJPEAI@Z @ 0x180556E78
 * Callers:
 *     ?ShowSetDefaultMessage@@YAJPEAUHWND__@@@Z @ 0x1801A5CC8 (-ShowSetDefaultMessage@@YAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18009A4B0 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 */

__int64 __fastcall CSimpleDialog::Show(CSimpleDialog *this, unsigned int *a2)
{
  unsigned int v3; // r8d
  CSimpleDialog *v5; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+38h] [rbp-10h]
  unsigned int v7; // [rsp+3Ch] [rbp-Ch]
  HANDLE hObject; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0;
  if ( *((_DWORD *)this + 10) )
  {
    v5 = this;
    if ( SHCreateThreadWithHandle(_ExecSimpleDialogThreadProc, &v5, 8u, 0LL, &hObject) )
    {
      SHProcessMessagesUntilEventsEx(0LL, &hObject, 1u, 0xFFFFFFFF, 0x1CFFu, 0);
      CloseHandle(hObject);
      v3 = v6;
      if ( v6 >= 0 )
        *a2 = v7;
    }
    else
    {
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v3;
}
