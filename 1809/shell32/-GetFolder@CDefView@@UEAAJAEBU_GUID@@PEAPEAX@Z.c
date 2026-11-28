/*
 * XREFs of ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B38A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder@CDefView@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x18001C08C (-_GetFolder@CDefView@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetFolder(CDefView *this, const struct _GUID *a2, struct IShellItemArray **a3)
{
  void **v4; // rsi
  int v6; // edx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, const struct _GUID *); // rcx
  __int64 (__fastcall ***v11)(_QWORD, const struct _GUID *, struct IShellItemArray **); // rcx

  v4 = (void **)a3;
  v6 = -2147467259;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellItemArray.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellItemArray.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellItemArray.Data4;
  if ( !v7 )
    return (unsigned int)CDefView::_GetFolder((CDefView *)((char *)this - 8), a3);
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IParentAndItem.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IParentAndItem.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IParentAndItem.Data4;
  if ( !v8 )
  {
    v11 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, struct IShellItemArray **))*((_QWORD *)this + 90);
    if ( !v11 )
      return (unsigned int)v6;
    return (unsigned int)(**v11)(v11, a2, a3);
  }
  v9 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *))*((_QWORD *)this + 66);
  if ( v9 )
  {
    v6 = (**v9)(v9, a2);
    if ( v6 < 0 )
    {
      v11 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, struct IShellItemArray **))*((_QWORD *)this + 90);
      if ( v11 )
      {
        a3 = (struct IShellItemArray **)v4;
        return (unsigned int)(**v11)(v11, a2, a3);
      }
    }
  }
  return (unsigned int)v6;
}
