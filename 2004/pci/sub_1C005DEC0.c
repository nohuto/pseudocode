/*
 * XREFs of sub_1C005DEC0 @ 0x1C005DEC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0015C14 @ 0x1C0015C14 (sub_1C0015C14.c)
 *     sub_1C0015E2C @ 0x1C0015E2C (sub_1C0015E2C.c)
 *     sub_1C00160C8 @ 0x1C00160C8 (sub_1C00160C8.c)
 */

__int64 __fastcall sub_1C005DEC0(LPCGUID SettingGuid, int *Value, ULONG ValueLength, char *Context)
{
  __int64 v5; // r9
  int v6; // esi
  struct _IO_REMOVE_LOCK *v7; // r14
  NTSTATUS v8; // ebx
  int v10; // ecx
  int v11; // ecx

  v5 = 0x470FEAA4E1233993LL - *(_QWORD *)&SettingGuid->Data1;
  if ( *(_QWORD *)&SettingGuid->Data1 == 0x470FEAA4E1233993LL )
    v5 = 0x71FBB6C151A3E79DLL - *(_QWORD *)SettingGuid->Data4;
  if ( !v5 && Value && ValueLength == 4 )
  {
    v6 = *Value;
    v7 = (struct _IO_REMOVE_LOCK *)**((_QWORD **)Context + 1);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(Context + 1512, Executive, 0, 0, 0LL);
    v8 = IoAcquireRemoveLockEx(v7 + 1, 0LL, File, 1u, 0x20u);
    if ( v8 < 0 )
    {
      KeSetEvent((PRKEVENT)Context + 63, 0, 0);
      KeLeaveCriticalRegion();
      return (unsigned int)v8;
    }
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        Context[1508] = 1;
LABEL_14:
        sub_1C0015E2C((__int64)Context);
      }
    }
    else
    {
      v10 = (unsigned __int8)Context[1509];
      Context[1508] = 0;
      if ( !v10 )
      {
        sub_1C0015C14((__int64)Context);
        goto LABEL_17;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        sub_1C00160C8((__int64)Context);
        goto LABEL_17;
      }
      if ( v11 == 1 )
        goto LABEL_14;
    }
LABEL_17:
    IoReleaseRemoveLockEx(v7 + 1, 0LL, 0x20u);
    KeSetEvent((PRKEVENT)Context + 63, 0, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  return 3221225473LL;
}
