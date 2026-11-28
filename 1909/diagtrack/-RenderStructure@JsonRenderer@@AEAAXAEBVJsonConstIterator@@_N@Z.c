/*
 * XREFs of ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x1801F969C
 * Callers:
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x1801F88D0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1801F8998 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x1801F9AB4 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x1801F8AE8 (-RenderNewline@JsonRenderer@@AEAAXXZ.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801F8BA4 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x1801F9AB4 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801F9FE4 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 */

void __fastcall JsonRenderer::RenderStructure(JsonRenderer *this, __int64 **a2, char a3)
{
  unsigned int v3; // eax
  char v4; // r13
  int v6; // ecx
  char v7; // di
  unsigned int v9; // esi
  char v10; // bp
  unsigned int v11; // eax
  unsigned int v12; // edi
  unsigned int v13; // ecx
  __int64 v14; // r12
  __int64 v15; // r8
  __int64 *v16; // rcx
  __int64 v17; // r9
  __int64 v18; // rdx
  unsigned int *v19; // r9
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned int *v22; // rdx
  __int64 v23; // rcx
  unsigned int v24; // eax
  int v25; // ecx
  unsigned int v26; // eax
  unsigned int v27; // edi
  unsigned int v28; // ecx
  void *v29; // r14
  DWORD v30; // ebp
  HANDLE ProcessHeap; // rax
  LPVOID v32; // rax
  unsigned int v33; // eax
  int v34; // ecx
  unsigned int v35; // eax
  unsigned int v36; // edi
  unsigned int v37; // ecx
  unsigned int *v38; // rdx
  __int64 v39; // rcx
  int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // edi
  unsigned int v43; // ecx
  void *v44; // r14
  DWORD v45; // ebp
  HANDLE v46; // rax
  LPVOID v47; // rax
  unsigned int v48; // eax
  char v49; // r13
  int v50; // ecx
  unsigned int v51; // eax
  unsigned int v52; // ecx
  void *v53; // rbp
  DWORD v54; // edi
  HANDLE v55; // rax
  LPVOID v56; // rax
  __int64 *v57; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v58; // [rsp+28h] [rbp-40h]
  __int64 v59[7]; // [rsp+30h] [rbp-38h] BYREF

  v3 = *((_DWORD *)this + 4);
  v4 = 32 * a3;
  v6 = *((_DWORD *)this + 5);
  v7 = a3;
  v9 = 15;
  v10 = 32 * a3 + 91;
  if ( v3 == v6 )
  {
    v11 = v6 + 1;
    if ( (unsigned int)(v6 + 1) > 0xF )
    {
      _BitScanReverse(&v13, v11);
      v12 = (2 << v13) - 1;
      if ( !(2 << v13) )
      {
        if ( v11 == -1 )
          goto LABEL_62;
        v12 = -2;
      }
    }
    else
    {
      v12 = 15;
    }
    *((_QWORD *)this + 1) = JsonInternal::PodVectorBase::Reallocate(*((void **)this + 1), v12, *((_BYTE *)this + 24));
    v3 = *((_DWORD *)this + 4);
    *((_DWORD *)this + 5) = v12;
    v7 = a3;
  }
  LODWORD(v14) = 0;
  LODWORD(v15) = 0;
  *(_BYTE *)(v3 + *((_QWORD *)this + 1)) = v10;
  ++*((_DWORD *)this + 4);
  v16 = *a2;
  if ( *((_DWORD *)*a2 + 2) )
  {
    v17 = *((unsigned int *)a2 + 2);
    v18 = *v16;
    if ( *(_BYTE *)(*v16 + 4 * v17 + 7) >= 0xFEu )
    {
      v19 = (unsigned int *)(v18
                           + 4LL * ((unsigned int)v17 + ((2 * (*(_DWORD *)(v18 + 4 * v17 + 4) & 0xFFFFFFu) + 15) >> 2)));
      do
      {
        v15 = *v19;
        v19 = (unsigned int *)(v18 + 4 * v15);
      }
      while ( *((_BYTE *)v19 + 7) == 0xFD );
    }
  }
  v57 = *a2;
  v58 = v15;
  if ( *((_DWORD *)v16 + 2) )
  {
    v20 = *((unsigned int *)a2 + 2);
    v21 = *v16;
    if ( *(_BYTE *)(v21 + 4 * v20 + 7) >= 0xFEu )
    {
      v22 = (unsigned int *)(v21 + 4LL * *(unsigned int *)(v21 + 4 * v20 + 8));
      do
      {
        v14 = *v22;
        v22 = (unsigned int *)(v21 + 4 * v14);
      }
      while ( *((_BYTE *)v22 + 7) == 0xFD );
    }
  }
  if ( (_DWORD)v15 != (_DWORD)v14 )
  {
    *((_DWORD *)this + 13) += *((_DWORD *)this + 12);
    while ( 1 )
    {
      if ( *((_BYTE *)this + 56) )
        JsonRenderer::RenderNewline(this);
      if ( v7 )
      {
        v23 = *v57;
        v59[0] = *v57 + 4 * (v58 + 3LL);
        v59[1] = *(_DWORD *)(v23 + 4LL * v58 + 4) & 0xFFFFFF;
        JsonRenderer::RenderString((__int64)this, v59);
        v24 = *((_DWORD *)this + 4);
        v25 = *((_DWORD *)this + 5);
        if ( v24 == v25 )
        {
          v26 = v25 + 1;
          if ( (unsigned int)(v25 + 1) > 0xF )
          {
            _BitScanReverse(&v28, v26);
            v27 = (2 << v28) - 1;
            if ( !(2 << v28) )
            {
              if ( v26 == -1 )
                goto LABEL_62;
              v27 = -2;
            }
          }
          else
          {
            v27 = 15;
          }
          v29 = (void *)*((_QWORD *)this + 1);
          v30 = *((_BYTE *)this + 24) != 0 ? 8 : 0;
          ProcessHeap = GetProcessHeap();
          if ( v29 )
            v32 = HeapReAlloc(ProcessHeap, v30, v29, v27);
          else
            v32 = HeapAlloc(ProcessHeap, v30, v27);
          if ( !v32 )
            goto LABEL_68;
          *((_QWORD *)this + 1) = v32;
          v24 = *((_DWORD *)this + 4);
          *((_DWORD *)this + 5) = v27;
          v7 = a3;
        }
        *(_BYTE *)(v24 + *((_QWORD *)this + 1)) = 58;
        v33 = *((_DWORD *)this + 4) + 1;
        *((_DWORD *)this + 4) = v33;
        if ( *((_BYTE *)this + 56) )
        {
          v34 = *((_DWORD *)this + 5);
          if ( v33 == v34 )
          {
            v35 = v34 + 1;
            if ( (unsigned int)(v34 + 1) > 0xF )
            {
              _BitScanReverse(&v37, v35);
              v36 = (2 << v37) - 1;
              if ( !(2 << v37) )
              {
                if ( v35 == -1 )
                  goto LABEL_62;
                v36 = -2;
              }
            }
            else
            {
              v36 = 15;
            }
            *((_QWORD *)this + 1) = JsonInternal::PodVectorBase::Reallocate(
                                      *((void **)this + 1),
                                      v36,
                                      *((_BYTE *)this + 24));
            v33 = *((_DWORD *)this + 4);
            *((_DWORD *)this + 5) = v36;
            v7 = a3;
          }
          *(_BYTE *)(v33 + *((_QWORD *)this + 1)) = 32;
          ++*((_DWORD *)this + 4);
        }
      }
      JsonRenderer::RenderValue(this, (const struct JsonConstIterator *)&v57);
      v38 = (unsigned int *)(*v57 + 4LL * v58);
      do
      {
        v39 = *v38;
        v38 = (unsigned int *)(*v57 + 4 * v39);
      }
      while ( *((_BYTE *)v38 + 7) == 0xFD );
      v58 = v39;
      if ( (_DWORD)v39 == (_DWORD)v14 )
        break;
      v40 = *((_DWORD *)this + 5);
      if ( *((_DWORD *)this + 4) == v40 )
      {
        v41 = v40 + 1;
        if ( v41 > 0xF )
        {
          _BitScanReverse(&v43, v41);
          v42 = (2 << v43) - 1;
          if ( !(2 << v43) )
          {
            if ( v41 == -1 )
              goto LABEL_62;
            v42 = -2;
          }
        }
        else
        {
          v42 = 15;
        }
        v44 = (void *)*((_QWORD *)this + 1);
        v45 = *((_BYTE *)this + 24) != 0 ? 8 : 0;
        v46 = GetProcessHeap();
        if ( v44 )
          v47 = HeapReAlloc(v46, v45, v44, v42);
        else
          v47 = HeapAlloc(v46, v45, v42);
        if ( !v47 )
          goto LABEL_68;
        *((_DWORD *)this + 5) = v42;
        v7 = a3;
        *((_QWORD *)this + 1) = v47;
      }
      *(_BYTE *)((unsigned int)(*((_DWORD *)this + 4))++ + *((_QWORD *)this + 1)) = 44;
    }
    *((_DWORD *)this + 13) -= *((_DWORD *)this + 12);
    if ( *((_BYTE *)this + 56) )
      JsonRenderer::RenderNewline(this);
  }
  v48 = *((_DWORD *)this + 4);
  v49 = v4 + 93;
  v50 = *((_DWORD *)this + 5);
  if ( v48 == v50 )
  {
    v51 = v50 + 1;
    if ( (unsigned int)(v50 + 1) > 0xF )
    {
      _BitScanReverse(&v52, v51);
      v9 = (2 << v52) - 1;
      if ( !(2 << v52) )
      {
        if ( v51 == -1 )
LABEL_62:
          std::_Xlength_error("JsonVector - exceeded maximum capacity");
        v9 = -2;
      }
    }
    v53 = (void *)*((_QWORD *)this + 1);
    v54 = *((_BYTE *)this + 24) != 0 ? 8 : 0;
    v55 = GetProcessHeap();
    if ( v53 )
      v56 = HeapReAlloc(v55, v54, v53, v9);
    else
      v56 = HeapAlloc(v55, v54, v9);
    if ( !v56 )
    {
LABEL_68:
      std::_Xbad_alloc();
      __debugbreak();
    }
    *((_QWORD *)this + 1) = v56;
    v48 = *((_DWORD *)this + 4);
    *((_DWORD *)this + 5) = v9;
  }
  *(_BYTE *)(v48 + *((_QWORD *)this + 1)) = v49;
  ++*((_DWORD *)this + 4);
}
