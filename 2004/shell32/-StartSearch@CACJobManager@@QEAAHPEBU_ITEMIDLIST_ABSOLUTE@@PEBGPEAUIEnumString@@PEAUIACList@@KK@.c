/*
 * XREFs of ?StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KK@Z @ 0x1800ECC2C
 * Callers:
 *     ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z @ 0x1800ECB4C (-_StartSearch@CAutoComplete@@IEAAHPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ILClone @ 0x1800673B0 (ILClone.c)
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x1800E9504 (--_GCACBackgroundJobInitData@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CACJobManager::StartSearch(
        CACJobManager *this,
        const ITEMIDLIST *a2,
        const unsigned __int16 *a3,
        struct IEnumString *a4,
        struct IACList *a5,
        unsigned int a6)
{
  unsigned int v7; // esi
  HANDLE *v11; // rax
  HANDLE *v12; // r14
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
  v11 = (HANDLE *)operator new(0x48uLL);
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
      v12[1] = ILClone(a2);
    v13 = StrDupW(a3);
    v12[2] = v13;
    if ( !v13 )
      goto LABEL_19;
    *v12 = (HANDLE)*((_QWORD *)this + 2);
    if ( a4 )
    {
      CurrentProcess = GetCurrentProcess();
      v15 = (void *)*((_QWORD *)this + 5);
      v16 = CurrentProcess;
      v17 = GetCurrentProcess();
      if ( !DuplicateHandle(v17, v15, v16, v12 + 7, 0, 1, 2u) )
        goto LABEL_19;
      ((void (__fastcall *)(struct IEnumString *))a4->lpVtbl->AddRef)(a4);
    }
    v12[3] = a4;
    if ( a5 )
      ((void (__fastcall *)(struct IACList *))a5->lpVtbl[1].Expand)(a5);
    *((_DWORD *)v12 + 10) = a6;
    v12[4] = a5;
    *((_DWORD *)v12 + 16) = 0;
    v18 = (void *)*((_QWORD *)this + 4);
    if ( v18 )
    {
      SetEvent(v18);
      CloseHandle(*((HANDLE *)this + 4));
      *((_QWORD *)this + 4) = 0LL;
    }
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 4) = EventW;
    if ( EventW )
    {
      v20 = GetCurrentProcess();
      v21 = (void *)*((_QWORD *)this + 4);
      v22 = v20;
      v23 = GetCurrentProcess();
      if ( DuplicateHandle(v23, v21, v22, v12 + 6, 0, 1, 2u) )
      {
        if ( (unsigned int)SHQueueUserWorkItem(GenerateCompletionList, v12, 0LL, 0LL, 0LL, 0LL, 24) )
          return 1;
      }
    }
LABEL_19:
    CACBackgroundJobInitData::`scalar deleting destructor'((CACBackgroundJobInitData *)v12);
  }
  return v7;
}
