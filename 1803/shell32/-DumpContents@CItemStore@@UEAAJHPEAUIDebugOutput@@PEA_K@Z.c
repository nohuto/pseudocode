/*
 * XREFs of ?DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x180304600
 * Callers:
 *     <none>
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18002A50C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??1CDumpObject@@QEAA@XZ @ 0x1801790E8 (--1CDumpObject@@QEAA@XZ.c)
 *     ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ @ 0x18017FFCC (-IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ.c)
 *     ?IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z @ 0x18018028C (-IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z @ 0x180180648 (-Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z.c)
 *     DSA_GetSize @ 0x1804B3790 (DSA_GetSize.c)
 */

__int64 __fastcall CItemStore::DumpContents(CItemStore *this, char a2, struct IDebugOutput *a3, unsigned __int64 *a4)
{
  ULONGLONG Size; // rbx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  int *v9; // rax
  __int64 v10; // r15
  unsigned __int64 v11; // r12
  unsigned int v12; // r14d
  int v13; // ebp
  struct IUnknown **ItemPtr; // rax
  struct IUnknown **v15; // r12
  const struct _ITEMIDLIST_RELATIVE *v16; // rax
  unsigned int v17; // edx
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rbp
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // r13
  unsigned __int64 v27; // rax
  __int64 v29; // [rsp+20h] [rbp-78h]
  unsigned __int64 v30; // [rsp+28h] [rbp-70h]
  __int64 v31; // [rsp+30h] [rbp-68h]
  unsigned __int64 v32; // [rsp+38h] [rbp-60h]
  unsigned __int64 v33; // [rsp+40h] [rbp-58h]
  unsigned __int64 v34; // [rsp+48h] [rbp-50h]
  unsigned __int64 v35; // [rsp+50h] [rbp-48h] BYREF
  struct IDebugOutput *v36[8]; // [rsp+58h] [rbp-40h] BYREF
  unsigned __int64 v37; // [rsp+A0h] [rbp+8h]

  CDumpObject::Init(v36, a3, (size_t *)L"Item Store (CItemStore)", a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 24LL))(*((_QWORD *)this + 4));
  Size = DSA_GetSize(*((HDSA *)this + 5));
  v7 = 0LL;
  v33 = 0LL;
  v30 = 0LL;
  v31 = (unsigned int)ILGetSizeAndDepth(*((const struct _ITEMIDLIST_RELATIVE **)this + 3), 0LL) + Size + 80;
  v8 = 0LL;
  v9 = (int *)*((_QWORD *)this + 5);
  v10 = 0LL;
  v37 = 0LL;
  v11 = 0LL;
  v34 = 0LL;
  v12 = 0;
  v29 = 0LL;
  if ( v9 )
    v13 = *v9;
  else
    v13 = 0;
  if ( v13 )
  {
    v32 = -1LL;
    v30 = -1LL;
    if ( v13 <= 0 )
    {
      v10 = -1LL;
      v8 = 0LL;
    }
    else
    {
      do
      {
        ItemPtr = (struct IUnknown **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), v10);
        v15 = ItemPtr;
        if ( ItemPtr && ((_BYTE)ItemPtr[2] & 1) != 0 )
        {
          ++v12;
          v16 = (const struct _ITEMIDLIST_RELATIVE *)((__int64 (__fastcall *)(struct IUnknown *))(*ItemPtr)->lpVtbl[1].QueryInterface)(*ItemPtr);
          v18 = (unsigned int)ILGetSizeAndDepth(v16, 0LL);
          v19 = v18;
          if ( v32 < (unsigned int)v18 )
            v19 = v32;
          v32 = v19;
          v20 = (unsigned int)v18;
          if ( v33 > v18 )
            v20 = v33;
          v37 += v18;
          v33 = v20;
          IUnknown_DumpContents(v15[3], v17, a3, &v35);
          v21 = v30;
          if ( v30 >= v35 )
            v21 = v35;
          v30 = v21;
          v22 = v34;
          if ( v34 <= v35 )
            v22 = v35;
          v11 = v35 + v29;
          v34 = v22;
          v31 += v18 + v35;
          v29 += v35;
        }
        else
        {
          v11 = v29;
        }
        LODWORD(v10) = v10 + 1;
      }
      while ( (int)v10 < v13 );
      v10 = v32;
      v8 = v37;
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 32LL))(*((_QWORD *)this + 4));
  if ( (a2 & 1) != 0 )
  {
    IDebugOutput_WriteLine(a3, (size_t *)L"Item Count: %d", v12);
    IDebugOutput_WriteLine(a3, (size_t *)L"Slot Count: %d", (unsigned int)v13);
    IDebugOutput_WriteLine(a3, (size_t *)&pszStart);
    v23 = v11 + v8;
    if ( v12 )
      v24 = v23 / (int)v12;
    else
      v24 = 0LL;
    v25 = (int)v12 & (unsigned __int64)-(__int64)(v12 != 0);
    IDebugOutput_WriteLine(a3, (size_t *)L"Avg Item Size: %d bytes", v24);
    IDebugOutput_WriteLine(a3, (size_t *)L"Tot Item Size: %d bytes", v23);
    v26 = v31;
    IDebugOutput_WriteLine(a3, (size_t *)L"Tot Size: %d bytes", v31);
    IDebugOutput_WriteLine(a3, (size_t *)&pszStart);
    IDebugOutput_WriteLine(a3, (size_t *)L"Min ItemId Size: %d bytes", v10);
    IDebugOutput_WriteLine(a3, (size_t *)L"Max ItemId Size: %d bytes", v33);
    if ( v12 )
      v27 = v37 / v25;
    else
      v27 = 0LL;
    IDebugOutput_WriteLine(a3, (size_t *)L"Avg ItemId Size: %d bytes", v27);
    IDebugOutput_WriteLine(a3, (size_t *)L"Tot ItemId Size: %d bytes", v37);
    IDebugOutput_WriteLine(a3, (size_t *)&pszStart);
    IDebugOutput_WriteLine(a3, (size_t *)L"Min PropStore Size: %d bytes", v30);
    IDebugOutput_WriteLine(a3, (size_t *)L"Max PropStore Size: %d bytes", v34);
    if ( v12 )
      v7 = v11 / v25;
    IDebugOutput_WriteLine(a3, (size_t *)L"Avg PropStore Size: %d bytes", v7);
    IDebugOutput_WriteLine(a3, (size_t *)L"Tot PropStore Size: %d bytes", v11);
  }
  else
  {
    v26 = v31;
  }
  *a4 = v26;
  CDumpObject::~CDumpObject(v36);
  return 0LL;
}
