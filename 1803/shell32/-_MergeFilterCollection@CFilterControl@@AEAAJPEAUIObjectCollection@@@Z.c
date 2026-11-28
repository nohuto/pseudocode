/*
 * XREFs of ?_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z @ 0x180198744
 * Callers:
 *     ?SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z @ 0x180197430 (-SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_AreFilterWorkerItemsEqual@CFilterControl@@AEAAHPEAUIFilterWorkerItem@@0@Z @ 0x18019770C (-_AreFilterWorkerItemsEqual@CFilterControl@@AEAAHPEAUIFilterWorkerItem@@0@Z.c)
 *     ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z @ 0x1801983C0 (-_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z.c)
 */

__int64 __fastcall CFilterControl::_MergeFilterCollection(CFilterControl *this, IUnknown *punk)
{
  int inserted; // ebx
  __int64 v4; // rcx
  __int64 v6; // r8
  int v7; // eax
  unsigned int i; // edx
  unsigned int v9; // r14d
  unsigned int v10; // esi
  const unsigned __int16 *v11; // r9
  CFilterControl *v12; // rcx
  int v13; // r12d
  struct IFilterWorkerItem *v15; // [rsp+30h] [rbp-30h] BYREF
  struct IFilterWorkerItem *v16; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned int v19; // [rsp+48h] [rbp-18h] BYREF

  inserted = 0;
  v4 = *((_QWORD *)this + 8);
  if ( v4 )
  {
    v17 = 0;
    v6 = *((_QWORD *)this + 17);
    if ( v6 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v6 + 24LL))(*((_QWORD *)this + 17), &v17);
      v4 = *((_QWORD *)this + 8);
      inserted = v7;
    }
    (*(void (__fastcall **)(__int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)v4 + 72LL))(v4, 1LL, 0LL, &v18);
    for ( i = v18; i > v17; i = --v18 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 40LL))(
        *((_QWORD *)this + 8),
        1LL,
        i - 1);
    if ( inserted >= 0 )
    {
      v9 = 0;
      v10 = 0;
      inserted = ((__int64 (__fastcall *)(IUnknown *, unsigned int *))punk->lpVtbl[1].QueryInterface)(punk, &v19);
      if ( inserted >= 0 )
      {
        do
        {
          if ( v10 >= v19 )
            break;
          inserted = ((__int64 (__fastcall *)(IUnknown *, _QWORD, GUID *, struct IFilterWorkerItem **))punk->lpVtbl[1].AddRef)(
                       punk,
                       v10,
                       &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
                       &v15);
          if ( inserted >= 0 )
          {
            if ( v9 >= v17 )
              goto LABEL_16;
            inserted = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IFilterWorkerItem **))(**((_QWORD **)this + 17) + 32LL))(
                         *((_QWORD *)this + 17),
                         v9,
                         &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
                         &v16);
            if ( inserted >= 0 )
            {
              v13 = CFilterControl::_AreFilterWorkerItemsEqual(v12, v16, v15);
              if ( !v13 )
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 40LL))(
                  *((_QWORD *)this + 8),
                  1LL,
                  v9);
              ++v9;
              (*(void (__fastcall **)(struct IFilterWorkerItem *))(*(_QWORD *)v16 + 16LL))(v16);
              if ( !v13 )
LABEL_16:
                inserted = CFilterControl::_InsertFilterWorkerItem(this, v10, v15, v11);
            }
            (*(void (__fastcall **)(struct IFilterWorkerItem *))(*(_QWORD *)v15 + 16LL))(v15);
          }
          ++v10;
        }
        while ( inserted >= 0 );
        if ( inserted >= 0 )
        {
          IUnknown_Set((IUnknown **)this + 17, punk);
          *((_DWORD *)this + 39) = 1;
        }
      }
    }
  }
  return (unsigned int)inserted;
}
