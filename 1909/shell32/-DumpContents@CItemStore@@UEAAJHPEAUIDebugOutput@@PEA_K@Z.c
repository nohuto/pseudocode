/*
 * XREFs of ?DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x18036BE90
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18009B910 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??1CDumpObject@@QEAA@XZ @ 0x1801C0614 (--1CDumpObject@@QEAA@XZ.c)
 *     ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ @ 0x1801C736C (-IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ.c)
 *     ?IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z @ 0x1801C76E8 (-IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z @ 0x1801C798C (-Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z.c)
 *     DSA_GetSize @ 0x18052EF90 (DSA_GetSize.c)
 */

__int64 __fastcall CItemStore::DumpContents(CItemStore *this, char a2, struct IDebugOutput *a3, unsigned __int64 *a4)
{
  unsigned __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r11
  unsigned __int64 v9; // rbx
  int *v10; // rax
  __int64 v11; // r15
  unsigned __int64 v12; // r12
  unsigned int v13; // r14d
  int v14; // ebp
  struct IUnknown **ItemPtr; // rax
  struct IUnknown **v16; // r12
  const struct _ITEMIDLIST_RELATIVE *v17; // rax
  unsigned int v18; // edx
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rbp
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // r13
  unsigned __int64 v28; // rax
  __int64 v30; // [rsp+20h] [rbp-78h]
  unsigned __int64 v31; // [rsp+28h] [rbp-70h]
  unsigned __int64 v32; // [rsp+30h] [rbp-68h]
  unsigned __int64 v33; // [rsp+38h] [rbp-60h]
  unsigned __int64 v34; // [rsp+40h] [rbp-58h]
  unsigned __int64 v35; // [rsp+48h] [rbp-50h]
  unsigned __int64 v36; // [rsp+50h] [rbp-48h] BYREF
  struct IDebugOutput *v37[8]; // [rsp+58h] [rbp-40h] BYREF
  unsigned __int64 v38; // [rsp+A0h] [rbp+8h]

  CDumpObject::Init(v37, a3, (size_t *)L"Item Store (CItemStore)", a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 24LL))(*((_QWORD *)this + 4));
  DSA_GetSize(*((HDSA *)this + 5));
  v6 = 0LL;
  v7 = (unsigned int)ILGetSizeAndDepth(*((const struct _ITEMIDLIST_RELATIVE **)this + 3), 0LL);
  v34 = 0LL;
  v31 = 0LL;
  v32 = v7 + v8 + 80;
  v9 = 0LL;
  v10 = (int *)*((_QWORD *)this + 5);
  v11 = 0LL;
  v38 = 0LL;
  v12 = 0LL;
  v35 = 0LL;
  v13 = 0;
  v30 = 0LL;
  if ( v10 )
    v14 = *v10;
  else
    v14 = 0;
  if ( v14 )
  {
    v33 = -1LL;
    v31 = -1LL;
    if ( v14 <= 0 )
    {
      v11 = -1LL;
      v9 = 0LL;
    }
    else
    {
      do
      {
        ItemPtr = (struct IUnknown **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), v11);
        v16 = ItemPtr;
        if ( ItemPtr && ((_BYTE)ItemPtr[2] & 1) != 0 )
        {
          ++v13;
          v17 = (const struct _ITEMIDLIST_RELATIVE *)((__int64 (__fastcall *)(struct IUnknown *))(*ItemPtr)->lpVtbl[1].QueryInterface)(*ItemPtr);
          v19 = (unsigned int)ILGetSizeAndDepth(v17, 0LL);
          v20 = v19;
          if ( v33 < (unsigned int)v19 )
            v20 = v33;
          v33 = v20;
          v21 = (unsigned int)v19;
          if ( v34 > v19 )
            v21 = v34;
          v38 += v19;
          v34 = v21;
          IUnknown_DumpContents(v16[3], v18, a3, &v36);
          v22 = v31;
          if ( v31 >= v36 )
            v22 = v36;
          v31 = v22;
          v23 = v35;
          if ( v35 <= v36 )
            v23 = v36;
          v12 = v36 + v30;
          v35 = v23;
          v32 += v19 + v36;
          v30 += v36;
        }
        else
        {
          v12 = v30;
        }
        LODWORD(v11) = v11 + 1;
      }
      while ( (int)v11 < v14 );
      v11 = v33;
      v9 = v38;
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 32LL))(*((_QWORD *)this + 4));
  if ( (a2 & 1) != 0 )
  {
    IDebugOutput_WriteLine(a3, (size_t *)L"Item Count: %d", v13);
    IDebugOutput_WriteLine(a3, (size_t *)L"Slot Count: %d", (unsigned int)v14);
    IDebugOutput_WriteLine(a3, (size_t *)&pszStart);
    v24 = v12 + v9;
    if ( v13 )
      v25 = v24 / (int)v13;
    else
      v25 = 0LL;
    v26 = (int)v13 & (unsigned __int64)-(__int64)(v13 != 0);
    IDebugOutput_WriteLine(a3, (size_t *)L"Avg Item Size: %d bytes", v25);
    IDebugOutput_WriteLine(a3, (size_t *)L"Tot Item Size: %d bytes", v24);
    v27 = v32;
    IDebugOutput_WriteLine(a3, (size_t *)L"Tot Size: %d bytes", v32);
    IDebugOutput_WriteLine(a3, (size_t *)&pszStart);
    IDebugOutput_WriteLine(a3, (size_t *)L"Min ItemId Size: %d bytes", v11);
    IDebugOutput_WriteLine(a3, (size_t *)L"Max ItemId Size: %d bytes", v34);
    if ( v13 )
      v28 = v38 / v26;
    else
      v28 = 0LL;
    IDebugOutput_WriteLine(a3, (size_t *)L"Avg ItemId Size: %d bytes", v28);
    IDebugOutput_WriteLine(a3, (size_t *)L"Tot ItemId Size: %d bytes", v38);
    IDebugOutput_WriteLine(a3, (size_t *)&pszStart);
    IDebugOutput_WriteLine(a3, (size_t *)L"Min PropStore Size: %d bytes", v31);
    IDebugOutput_WriteLine(a3, (size_t *)L"Max PropStore Size: %d bytes", v35);
    if ( v13 )
      v6 = v12 / v26;
    IDebugOutput_WriteLine(a3, (size_t *)L"Avg PropStore Size: %d bytes", v6);
    IDebugOutput_WriteLine(a3, (size_t *)L"Tot PropStore Size: %d bytes", v12);
  }
  else
  {
    v27 = v32;
  }
  *a4 = v27;
  CDumpObject::~CDumpObject(v37);
  return 0LL;
}
