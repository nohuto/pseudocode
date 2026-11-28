/*
 * XREFs of sub_1800EE40C @ 0x1800EE40C
 * Callers:
 *     sub_1800EE32C @ 0x1800EE32C (sub_1800EE32C.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     sub_1800EAC74 @ 0x1800EAC74 (sub_1800EAC74.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800EE40C(__int64 a1, unsigned __int16 *a2, const WCHAR *a3, __int64 a4, __int64 a5, int a6)
{
  unsigned int v7; // esi
  _QWORD *v11; // rax
  void *v12; // r14
  PWSTR v13; // rax
  HANDLE CurrentProcess; // rax
  void *v15; // rdi
  void *v16; // rbx
  HANDLE v17; // rax
  void *v18; // rcx
  HANDLE EventW; // rax
  HANDLE v20; // rax
  void *v21; // rdi
  void *v22; // rbx
  HANDLE v23; // rax

  v7 = 0;
  v11 = sub_180040F50(0x48uLL);
  v12 = v11;
  if ( v11 )
  {
    v11[1] = 0LL;
    v11[2] = 0LL;
    v11[3] = 0LL;
    v11[4] = 0LL;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    if ( a2 )
      *((_QWORD *)v12 + 1) = SHELL32_20(a2);
    v13 = StrDupW(a3);
    *((_QWORD *)v12 + 2) = v13;
    if ( !v13 )
      goto LABEL_19;
    *(_QWORD *)v12 = *(_QWORD *)(a1 + 16);
    if ( a4 )
    {
      CurrentProcess = GetCurrentProcess();
      v15 = *(void **)(a1 + 40);
      v16 = CurrentProcess;
      v17 = GetCurrentProcess();
      if ( !DuplicateHandle(v17, v15, v16, (LPHANDLE)v12 + 7, 0, 1, 2u) )
        goto LABEL_19;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
    }
    *((_QWORD *)v12 + 3) = a4;
    if ( a5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
    *((_DWORD *)v12 + 10) = a6;
    *((_QWORD *)v12 + 4) = a5;
    *((_DWORD *)v12 + 16) = 0;
    v18 = *(void **)(a1 + 32);
    if ( v18 )
    {
      SetEvent(v18);
      CloseHandle(*(HANDLE *)(a1 + 32));
      *(_QWORD *)(a1 + 32) = 0LL;
    }
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *(_QWORD *)(a1 + 32) = EventW;
    if ( EventW )
    {
      v20 = GetCurrentProcess();
      v21 = *(void **)(a1 + 32);
      v22 = v20;
      v23 = GetCurrentProcess();
      if ( DuplicateHandle(v23, v21, v22, (LPHANDLE)v12 + 6, 0, 1, 2u) )
      {
        if ( (unsigned int)SHCORE_162(sub_1800EABC0, v12, 0LL, 0LL, 0LL, 0LL, 24) )
          return 1;
      }
    }
LABEL_19:
    sub_1800EAC74(v12);
  }
  return v7;
}
