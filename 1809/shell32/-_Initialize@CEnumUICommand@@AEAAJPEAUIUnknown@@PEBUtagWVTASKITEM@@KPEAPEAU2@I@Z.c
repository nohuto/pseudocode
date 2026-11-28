/*
 * XREFs of ?_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z @ 0x1802245F8
 * Callers:
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x180223F68 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030BF4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_InsertPtr @ 0x180097900 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumUICommand::_Initialize(
        CEnumUICommand *this,
        struct IUnknown *a2,
        const struct tagWVTASKITEM *a3,
        unsigned int a4,
        struct IUnknown **a5,
        unsigned int a6)
{
  HDPA v9; // rax
  _BOOL8 v10; // rcx
  signed int v11; // ebx
  unsigned int v12; // edi
  _QWORD *v13; // r14
  unsigned int v14; // ebp
  unsigned __int64 v15; // rsi
  struct IUnknown *v16; // rcx

  IUnknown_Set((IUnknown **)this + 3, a2);
  v9 = g_pfn_DPA_Create(a4);
  *((_QWORD *)this + 4) = v9;
  v10 = v9 != 0LL;
  v11 = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 && (v12 = 0, a4) )
  {
    while ( v11 >= 0 )
    {
      v11 = -2147024882;
      if ( DPA_InsertPtr(*((HDPA *)this + 4), 0x7FFFFFFF, (char *)a3 + 72 * v12) != -1 )
        v11 = 0;
      if ( ++v12 >= a4 )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    if ( v11 >= 0 && a6 )
    {
      v13 = (_QWORD *)((char *)this + 40);
      *((_QWORD *)this + 5) = 0LL;
      if ( is_mul_ok(a6, 8uLL) )
      {
        v11 = CTLocalAllocPolicy::Alloc((void *)v10, 64, 8LL * a6, (void **)this + 5);
        if ( v11 >= 0 )
        {
          v14 = 0;
          v15 = 0LL;
          do
          {
            v16 = a5[v15 / 8];
            if ( !v16 )
              break;
            *(_QWORD *)(v15 + *v13) = v16;
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v15 + *v13) + 8LL))(*(_QWORD *)(v15 + *v13));
            ++v14;
            v15 += 8LL;
          }
          while ( v14 < a6 );
          *((_DWORD *)this + 12) = v14;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v11;
}
