/*
 * XREFs of ILLoadFromStreamEx @ 0x1802749B0
 * Callers:
 *     sub_1800C7118 @ 0x1800C7118 (sub_1800C7118.c)
 *     sub_1802EDE64 @ 0x1802EDE64 (sub_1802EDE64.c)
 *     sub_1803EAEE0 @ 0x1803EAEE0 (sub_1803EAEE0.c)
 *     sub_1803EB050 @ 0x1803EB050 (sub_1803EB050.c)
 *     sub_1804BFD80 @ 0x1804BFD80 (sub_1804BFD80.c)
 *     sub_18056A7A4 @ 0x18056A7A4 (sub_18056A7A4.c)
 * Callees:
 *     sub_1800B420C @ 0x1800B420C (sub_1800B420C.c)
 *     sub_1800E3744 @ 0x1800E3744 (sub_1800E3744.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall ILLoadFromStreamEx(IStream *pstm, LPITEMIDLIST *pidl)
{
  struct IStreamVtbl *lpVtbl; // rax
  HRESULT v5; // ebx
  ITEMIDLIST *v6; // rdi
  size_t Size; // [rsp+30h] [rbp-28h] BYREF

  *pidl = 0LL;
  lpVtbl = pstm->lpVtbl;
  LODWORD(Size) = 0;
  v5 = ((__int64 (__fastcall *)(IStream *, size_t *, __int64))lpVtbl->Read)(pstm, &Size, 2LL);
  if ( v5 >= 0 )
  {
    v5 = -2147023728;
    if ( (_DWORD)Size )
    {
      v5 = -2147024882;
      v6 = (ITEMIDLIST *)sub_1800E3744((unsigned int)Size);
      if ( v6 )
      {
        v5 = ((__int64 (__fastcall *)(IStream *, ITEMIDLIST *, _QWORD, _QWORD))pstm->lpVtbl->Read)(
               pstm,
               v6,
               (unsigned int)Size,
               0LL);
        if ( v5 >= 0 )
        {
          v5 = -2147467259;
          if ( (unsigned int)sub_1800B420C(v6, Size) )
          {
            *pidl = v6;
            v6 = 0LL;
            v5 = 0;
          }
        }
        CoTaskMemFree(v6);
      }
    }
  }
  return v5;
}
