/*
 * XREFs of ?SetProperties@CDelegatingTransfer@@UEAAJPEAUIPropertyChangeArray@@@Z @ 0x180260E30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$CheckAndReportError@$$CBG$0L@@@YAJJAEAY0L@$$CBG@Z @ 0x18025F4E0 (--$CheckAndReportError@$$CBG$0L@@@YAJJAEAY0L@$$CBG@Z.c)
 */

__int64 __fastcall CDelegatingTransfer::SetProperties(CDelegatingTransfer *this, struct IPropertyChangeArray *a2)
{
  struct IPropertyChangeArray *v2; // rax
  unsigned int v3; // ebx
  struct IPropertyChangeArray *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (struct IPropertyChangeArray *)*((_QWORD *)this + 8);
  v3 = 0;
  if ( v2 != a2 )
  {
    if ( a2 )
    {
      ((void (__fastcall *)(struct IPropertyChangeArray *))a2->lpVtbl->AddRef)(a2);
      v2 = (struct IPropertyChangeArray *)*((_QWORD *)this + 8);
    }
    v7 = v2;
    *((_QWORD *)this + 8) = a2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  }
  if ( !a2 )
    return (unsigned int)CheckAndReportError<unsigned short const,11>();
  return v3;
}
