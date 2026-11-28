/*
 * XREFs of GetPackageProperty @ 0x1800CF190
 * Callers:
 *     GetPackagePropertyString @ 0x1800CF470 (GetPackagePropertyString.c)
 * Callees:
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x1800268F4 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180026924 (-GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002694C (-GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002696C (-GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     ?GetPackageOrigin@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ @ 0x1800CEED8 (-GetPackageOrigin@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ.c)
 */

__int64 __fastcall GetPackageProperty(unsigned __int16 *a1, unsigned int a2, unsigned int *a3, char *a4)
{
  unsigned int v4; // edi
  unsigned int v7; // ebx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned __int16 *v14; // rbp
  int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // r14d
  __int64 v18; // rbx
  const unsigned __int16 *PublisherId; // rax
  size_t v20; // r8
  const unsigned __int16 *p_PackageOrigin; // rax
  __int64 v23; // r10
  __int64 v24; // r10
  __int64 v25; // r10
  unsigned __int16 v26; // ax
  unsigned __int64 v27; // rcx
  __int64 v28; // r10
  unsigned int v29; // edx
  unsigned int v30; // edx
  unsigned int v31; // edx
  unsigned int v32; // edx
  unsigned int v33; // edx
  unsigned int v34; // edx
  unsigned __int16 *v35; // rax
  unsigned __int16 v36; // r8
  unsigned __int16 *v37; // rdx
  char *v38; // rcx
  unsigned __int16 v39; // dx
  char *v40; // rcx
  int PackageOrigin; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  if ( !a1 || !a3 || *a3 && !a4 )
    return 87LL;
  v7 = 8;
  if ( a2 > 8 )
  {
    v29 = a2 - 9;
    if ( !v29 )
    {
      p_PackageOrigin = a1 + 6;
      goto LABEL_56;
    }
    v30 = v29 - 1;
    if ( !v30 )
    {
      v7 = a1[2];
      p_PackageOrigin = (unsigned __int16 *)((char *)a1 + *((unsigned int *)a1 + 2) + 8);
      goto LABEL_57;
    }
    v31 = v30 - 1;
    if ( v31 )
    {
      v32 = v31 - 1;
      if ( v32 )
      {
        v33 = v32 - 1;
        if ( v33 )
        {
          v34 = v33 - 1;
          if ( v34 )
          {
            if ( v34 != 1 )
              return 87LL;
            PackageOrigin = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::GetPackageOrigin((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)a1);
            p_PackageOrigin = (const unsigned __int16 *)&PackageOrigin;
            goto LABEL_56;
          }
          if ( a1[3] )
          {
            v35 = (unsigned __int16 *)((char *)a1 + a1[3]);
            if ( v35 )
            {
              v36 = v35[15];
              if ( v36 )
              {
                p_PackageOrigin = (unsigned __int16 *)((char *)v35 + v35[13] + v35[14] + v35[12] + 32);
LABEL_43:
                v7 = v36;
                goto LABEL_57;
              }
LABEL_41:
              p_PackageOrigin = 0LL;
              goto LABEL_43;
            }
          }
        }
        else if ( a1[3] )
        {
          v37 = (unsigned __int16 *)((char *)a1 + a1[3]);
          if ( v37 )
          {
            v36 = v37[14];
            if ( v36 )
            {
              p_PackageOrigin = (unsigned __int16 *)((char *)v37 + v37[13] + v37[12] + 32);
              goto LABEL_43;
            }
            goto LABEL_41;
          }
        }
      }
      else if ( a1[3] )
      {
        v38 = (char *)a1 + a1[3];
        if ( v38 )
        {
          v39 = *((_WORD *)v38 + 13);
          if ( v39 )
            p_PackageOrigin = (const unsigned __int16 *)&v38[*((unsigned __int16 *)v38 + 12) + 32];
          else
            p_PackageOrigin = 0LL;
          v7 = v39;
          goto LABEL_57;
        }
      }
    }
    else if ( a1[3] )
    {
      v40 = (char *)a1 + a1[3];
      if ( v40 )
      {
        v7 = *((unsigned __int16 *)v40 + 12);
        v27 = (unsigned __int64)(v40 + 32);
        v26 = v7;
        goto LABEL_24;
      }
    }
    return 1168LL;
  }
  if ( a2 == 8 )
  {
    p_PackageOrigin = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(a1 + 4));
    v7 = *(unsigned __int16 *)(v28 + 38);
    goto LABEL_57;
  }
  v8 = a2 - 1;
  if ( !v8 )
  {
    v7 = a1[14];
    v26 = a1[14];
    v27 = (unsigned __int64)(a1 + 20);
LABEL_24:
    p_PackageOrigin = (const unsigned __int16 *)(v27 & -(__int64)(v26 != 0));
    goto LABEL_57;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    p_PackageOrigin = a1 + 8;
    goto LABEL_57;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    p_PackageOrigin = a1 + 12;
LABEL_56:
    v7 = 4;
    goto LABEL_57;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          v14 = a1 + 4;
          v15 = a1[14];
          v16 = v15 - 2;
          v17 = v15 + v14[11];
          if ( *a3 >= v17 )
          {
            v18 = v16;
            memcpy_0(a4, (const void *)((unsigned __int64)(v14 + 16) & -(__int64)((_WORD)v15 != 0)), v16);
            *(_WORD *)&a4[v18] = 95;
            PublisherId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)v14);
            memcpy_0(&a4[v18 + 2], PublisherId, v20);
          }
          else
          {
            v4 = 122;
          }
          *a3 = v17;
          return v4;
        }
        return 87LL;
      }
      p_PackageOrigin = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(a1 + 4));
      v7 = *(unsigned __int16 *)(v23 + 30);
    }
    else
    {
      p_PackageOrigin = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisher((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(a1 + 4));
      v7 = *(_DWORD *)(v24 + 32);
    }
  }
  else
  {
    p_PackageOrigin = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetResourceId((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(a1 + 4));
    v7 = *(unsigned __int16 *)(v25 + 36);
  }
LABEL_57:
  if ( *a3 >= v7 )
  {
    if ( v7 )
      memcpy_0(a4, p_PackageOrigin, v7);
    *a3 = v7;
    return 0LL;
  }
  else
  {
    *a3 = v7;
    return 122LL;
  }
}
