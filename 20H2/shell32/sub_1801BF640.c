/*
 * XREFs of sub_1801BF640 @ 0x1801BF640
 * Callers:
 *     <none>
 * Callees:
 *     sub_180105F74 @ 0x180105F74 (sub_180105F74.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BDFC0 @ 0x1801BDFC0 (sub_1801BDFC0.c)
 *     sub_1801BF874 @ 0x1801BF874 (sub_1801BF874.c)
 *     SHELL32_819 @ 0x1801BFFC0 (SHELL32_819.c)
 */

__int64 __fastcall sub_1801BF640(__int64 a1, __int64 a2)
{
  int BSTR; // ebx
  __int64 v5; // rdx
  unsigned int v6; // esi
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  IStream *value; // [rsp+28h] [rbp-28h] BYREF
  IStream *pstm; // [rsp+30h] [rbp-20h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, const IID *, __int64 *); // [rsp+38h] [rbp-18h] BYREF
  unsigned int pv; // [rsp+40h] [rbp-10h] BYREF

  BSTR = -2147418113;
  if ( !*(_QWORD *)(a1 + 24) && !*(_QWORD *)(a1 + 64) )
  {
    BSTR = PSCreateMemoryPropertyStore(&stru_1805F4118, &ppv);
    if ( BSTR >= 0 )
    {
      BSTR = sub_180105F74(a2, (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv);
      if ( BSTR >= 0 )
      {
        BSTR = PSPropertyBag_ReadBSTR((IPropertyBag *)ppv, L"Name", (BSTR *)(a1 + 24));
        if ( BSTR >= 0 )
        {
          PSPropertyBag_ReadBSTR((IPropertyBag *)ppv, L"InFolder", (BSTR *)(a1 + 32));
          BSTR = PSPropertyBag_ReadInt((IPropertyBag *)ppv, L"Type", (INT *)(a1 + 60));
          if ( BSTR >= 0 )
          {
            BSTR = PSPropertyBag_ReadPropertyKey((IPropertyBag *)ppv, L"Key", (PROPERTYKEY *)(a1 + 40));
            if ( BSTR >= 0 )
            {
              BSTR = PSPropertyBag_ReadStream((IPropertyBag *)ppv, L"Condition", &value);
              if ( BSTR >= 0 )
              {
                IStream_Reset(value);
                BSTR = sub_1801BF874(value, v5, a1 + 64);
                ((void (__fastcall *)(IStream *))value->lpVtbl->Release)(value);
                if ( BSTR >= 0 && PSPropertyBag_ReadStream((IPropertyBag *)ppv, L"Filters", &pstm) >= 0 )
                {
                  v6 = 0;
                  for ( BSTR = IStream_Read(pstm, &pv, 4u); v6 < pv; ++v6 )
                  {
                    if ( BSTR < 0 )
                      break;
                    BSTR = SHELL32_819(pstm, &stru_18060E120, &v11);
                    if ( BSTR >= 0 )
                    {
                      BSTR = sub_1801BDFC0(a1 + 8, v11);
                      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v11)[2])(v11);
                    }
                  }
                  ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
                }
              }
            }
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)BSTR;
}
