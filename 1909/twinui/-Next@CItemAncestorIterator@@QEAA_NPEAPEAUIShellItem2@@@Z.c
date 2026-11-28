/*
 * XREFs of ?Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x18034E5A8
 * Callers:
 *     _lambda_eb5a5e79d78d0438caa4f3c1282ad69a_::operator() @ 0x180343218 (_lambda_eb5a5e79d78d0438caa4f3c1282ad69a_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CItemAncestorIterator::Next(CItemAncestorIterator *this, struct IShellItem2 **a2)
{
  bool v4; // bp
  _WORD *v5; // rdx
  __int64 v6; // rcx
  bool v7; // zf
  __int16 *v8; // rcx
  __int16 v9; // di
  int v10; // eax
  __int64 v11; // rbx
  __int64 v12; // rax
  __int16 *v13; // rdi
  __int16 v14; // bx
  HRESULT v15; // eax
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF
  __int64 v18; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 0;
  if ( *(int *)this >= 0 )
  {
    v5 = (_WORD *)*((_QWORD *)this + 2);
    if ( !v5 )
    {
      *((_QWORD *)this + 2) = *((_QWORD *)this + 1);
LABEL_14:
      v13 = (__int16 *)(*((_QWORD *)this + 2) + **((unsigned __int16 **)this + 2));
      v14 = *v13;
      *v13 = 0;
      v15 = SHCreateItemWithParent(
              0LL,
              *((IShellFolder **)this + 3),
              *((LPCITEMIDLIST *)this + 2),
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              (void **)a2);
      *(_DWORD *)this = v15;
      v4 = v15 >= 0;
      *v13 = v14;
      return v4;
    }
    if ( *v5 )
    {
      v6 = (unsigned __int16)*v5;
      v7 = (_WORD *)((char *)v5 + v6) == 0LL;
      v8 = (_WORD *)((char *)v5 + v6);
      *((_QWORD *)this + 2) = v8;
      if ( !v7 )
      {
        v9 = *v8;
        if ( *v8 )
        {
          *v8 = 0;
          v10 = (*(__int64 (__fastcall **)(_QWORD, _WORD *, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 3) + 40LL))(
                  *((_QWORD *)this + 3),
                  v5,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v17);
          *(_DWORD *)this = v10;
          if ( v10 >= 0 )
          {
            v11 = v17;
            v12 = *((_QWORD *)this + 3);
            if ( v12 != v17 )
            {
              if ( v17 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
                v12 = *((_QWORD *)this + 3);
              }
              v18 = v12;
              *((_QWORD *)this + 3) = v11;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
              v11 = v17;
            }
            v4 = 1;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          **((_WORD **)this + 2) = v9;
          if ( v4 )
            goto LABEL_14;
        }
      }
    }
  }
  return v4;
}
