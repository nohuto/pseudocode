/*
 * XREFs of ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180197820
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016C250 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x180197340 (-OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     wcsnlen_0 @ 0x18000D0C9 (wcsnlen_0.c)
 *     strnlen_0 @ 0x18000D0CF (strnlen_0.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180196304 (-AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?AddValueGuid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x1801963B4 (-AddValueGuid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180196428 (-AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x1801964A8 (-AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x18019655C (-AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z @ 0x1801965E8 (-AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z.c)
 *     ?AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18019666C (-AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180196714 (-AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18019689C (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x1801968F8 (-ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 */

void __fastcall JsonEventReaderBase::VisitScalar(const wchar_t **this, const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned int v2; // r8d
  const struct JsonEventReaderBase::FieldInfo *v3; // rdi
  const wchar_t **v4; // rsi
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  unsigned int v8; // ebp
  const unsigned __int8 *v9; // rax
  const unsigned __int8 *v10; // r9
  unsigned int v11; // r9d
  int v12; // r8d
  unsigned int v13; // r9d
  int v14; // r8d
  unsigned int v15; // r14d
  unsigned int v16; // r8d
  const unsigned __int8 *v17; // rax
  unsigned int v18; // r8d
  unsigned int v19; // ebp
  unsigned int v20; // r8d
  const unsigned __int8 *v21; // rax
  int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  unsigned int v26; // r8d
  const unsigned __int8 *v27; // rax
  int v28; // ebx
  unsigned int v29; // r8d
  unsigned int v30; // r8d
  unsigned int v31; // r8d
  unsigned int v32; // r8d
  const unsigned __int8 *v33; // rax
  unsigned int v34; // ebp
  const unsigned __int8 *v35; // rax
  unsigned int v36; // r8d
  unsigned int v37; // r8d
  unsigned __int8 *v38; // rax
  const wchar_t *v39; // rax
  unsigned int v40; // ebp
  unsigned int v41; // ecx
  __int64 *v42; // rax
  const wchar_t *v43; // r9
  const struct _SID *v44; // rax
  SYSTEMTIME *v45; // rax
  const unsigned __int8 *v46; // rax
  unsigned int v47; // r8d
  unsigned int v48; // r8d
  unsigned int v49; // r8d
  unsigned int v50; // r8d
  unsigned int v51; // r8d
  unsigned int v52; // r8d
  unsigned int v53; // ebx
  unsigned int v54; // ebx
  const unsigned __int8 *v55; // rax
  const unsigned __int8 *v56; // rax
  const unsigned __int8 *v57; // rax
  const unsigned __int8 *v58; // rax
  __int64 v59; // [rsp+20h] [rbp-18h]

  v2 = *((unsigned __int16 *)a2 + 22);
  v3 = a2;
  v4 = this;
  if ( v2 > 0x12C )
  {
    v47 = v2 - 301;
    if ( v47 )
    {
      v48 = v47 - 1;
      if ( !v48 )
      {
        v56 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
        if ( !v56 )
          return;
        v19 = (unsigned __int16)__ROR2__(*(_WORD *)v56, 8);
        goto LABEL_28;
      }
      v49 = v48 - 1;
      if ( v49 )
      {
        v50 = v49 - 1;
        if ( !v50 )
        {
          v54 = *((_DWORD *)this + 15);
          v21 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, v54);
          v22 = v54;
LABEL_32:
          JsonEventReaderBase::AddValueWide((__int64 **)v4, v3, v22, (__int64)v21);
          return;
        }
        v51 = v50 - 1;
        if ( !v51 )
        {
          v53 = *((_DWORD *)this + 15);
          v17 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, v53);
          v18 = v53;
          goto LABEL_25;
        }
        v52 = v51 - 1;
        if ( !v52 )
        {
          v13 = 2;
          v14 = 245;
          goto LABEL_19;
        }
        v32 = v52 - 1;
        if ( v32 )
          goto LABEL_95;
        v8 = 1;
LABEL_110:
        v58 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, v8);
        if ( !v58 )
          return;
        v10 = v58;
        this = v4;
LABEL_112:
        v18 = v8;
        goto LABEL_113;
      }
      v55 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
      if ( !v55 )
        return;
      v8 = (unsigned __int16)__ROR2__(*(_WORD *)v55, 8);
    }
    else
    {
      v57 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
      if ( !v57 )
        return;
      v8 = *(unsigned __int16 *)v57;
    }
    this = v4;
    a2 = v3;
    goto LABEL_110;
  }
  if ( v2 == 300 )
  {
    v46 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
    if ( !v46 )
      return;
    v19 = *(unsigned __int16 *)v46;
    goto LABEL_28;
  }
  if ( v2 > 0xB )
  {
    if ( v2 > 0x11 )
    {
      v36 = v2 - 18;
      if ( !v36 )
      {
        v45 = (SYSTEMTIME *)JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 0x10u);
        if ( v45 )
          JsonEventReaderBase::AddValueSystemTime((__int64 **)v4, v3, v45);
        return;
      }
      v37 = v36 - 1;
      if ( !v37 )
      {
        if ( *((_DWORD *)this + 15) < 8u )
          v39 = 0LL;
        else
          v39 = this[8];
        if ( !v39 )
        {
          JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 8u);
          return;
        }
        v40 = 4 * *((unsigned __int8 *)v39 + 1) + 8;
        if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
        {
          v41 = *((unsigned __int16 *)a2 + 25);
          if ( v41 < v40 )
          {
            v42 = (__int64 *)*v4;
            v43 = L"[ERROR:BadSidLength=%u]";
            *((_DWORD *)v4 + 14) = 1337;
LABEL_97:
            ((void (__fastcall *)(const wchar_t **, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, unsigned int))v42[1])(
              v4,
              a2,
              (char *)a2 + 16,
              v43,
              v41);
            return;
          }
        }
        else
        {
          v41 = 4 * *((unsigned __int8 *)v39 + 1) + 8;
        }
        v44 = (const struct _SID *)JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)v4, a2, v41);
        if ( v44 )
          JsonEventReaderBase::AddValueSid((JsonEventReaderBase *)v4, v3, v40, v44);
        return;
      }
      v26 = v37 - 1;
      if ( v26 )
        goto LABEL_41;
      goto LABEL_69;
    }
    if ( v2 == 17 )
    {
      v13 = 8;
      v14 = 250;
      goto LABEL_19;
    }
    v29 = v2 - 12;
    if ( !v29 )
    {
      v13 = 8;
      goto LABEL_49;
    }
    v30 = v29 - 1;
    if ( !v30 )
    {
      v13 = 4;
      v14 = 249;
      goto LABEL_19;
    }
    v31 = v30 - 1;
    if ( !v31 )
    {
      if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
        v34 = *((unsigned __int16 *)a2 + 25);
      else
        v34 = *((_DWORD *)this + 15);
      v35 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, v34);
      if ( v35 )
        JsonEventReaderBase::AddValueHex((JsonEventReaderBase *)v4, v3, v34, v35);
      return;
    }
    v32 = v31 - 1;
    if ( !v32 )
    {
      v33 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 0x10u);
      if ( v33 )
        JsonEventReaderBase::AddValueGuid((__int64 **)v4, v3, (__int64)v33);
      return;
    }
LABEL_95:
    if ( v32 == 1 )
    {
      v13 = *((unsigned __int8 *)this + 35);
      goto LABEL_43;
    }
LABEL_96:
    v42 = (__int64 *)*this;
    v43 = L"[ERROR:InType=%u]";
    *((_DWORD *)this + 14) = 1630;
    v41 = *((unsigned __int16 *)a2 + 22);
    goto LABEL_97;
  }
  if ( v2 == 11 )
  {
    v13 = 4;
LABEL_49:
    v14 = 248;
    goto LABEL_19;
  }
  if ( v2 > 5 )
  {
    v23 = v2 - 6;
    if ( !v23 )
    {
      v27 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
      v28 = 0;
      if ( v27 )
      {
        LOBYTE(v28) = *((_WORD *)v3 + 23) != 1;
        JsonEventReaderBase::AddValueRaw((__int64 **)v4, (__int64)v3, v28 + 245, 2u, (__int64)v27);
      }
      return;
    }
    v24 = v23 - 1;
    if ( !v24 )
    {
      v13 = 4;
      goto LABEL_18;
    }
    v25 = v24 - 1;
    if ( v25 )
    {
      v26 = v25 - 1;
      if ( !v26 )
      {
        v13 = 8;
        goto LABEL_18;
      }
LABEL_41:
      if ( v26 == 1 )
      {
        v13 = 8;
LABEL_43:
        v14 = 246;
        goto LABEL_19;
      }
      goto LABEL_96;
    }
LABEL_69:
    v38 = (unsigned __int8 *)JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 4u);
    if ( !v38 )
      return;
    a2 = v3;
    this = v4;
    if ( *((_WORD *)v3 + 23) == 23 )
    {
      JsonEventReaderBase::AddValueIPv4((__int64 **)v4, v3, v38);
      return;
    }
    v59 = (__int64)v38;
    v11 = 4;
    goto LABEL_15;
  }
  if ( v2 == 5 )
  {
    v13 = 2;
LABEL_18:
    v14 = 247;
LABEL_19:
    JsonEventReaderBase::ConsumePayloadAndAddValueRaw((JsonEventReaderBase *)this, a2, v14, v13);
    return;
  }
  if ( !*((_WORD *)a2 + 22) )
  {
    v59 = 0LL;
    v11 = 0;
    v12 = 252;
    goto LABEL_34;
  }
  v5 = v2 - 1;
  if ( !v5 )
  {
    if ( (*((_DWORD *)a2 + 10) & 0x40000000) == 0 )
    {
      v19 = 2 * wcsnlen_0(this[8], (unsigned __int64)*((unsigned int *)this + 15) >> 1);
      v20 = v19 + (*((unsigned int *)v4 + 15) >= (unsigned __int64)v19 + 2 ? 2 : 0);
      goto LABEL_30;
    }
    v19 = 2 * *((unsigned __int16 *)a2 + 25);
LABEL_28:
    v20 = v19;
LABEL_30:
    v21 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)v4, v3, v20);
    if ( !v21 )
      return;
    v22 = v19;
    goto LABEL_32;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        v8 = 1;
        v9 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 1u);
        v10 = v9;
        if ( !v9 )
          return;
        this = v4;
        if ( *((_WORD *)v3 + 23) != 1 )
        {
          v59 = (__int64)v9;
          a2 = v3;
          v11 = 1;
          if ( *((_WORD *)v3 + 23) == 13 )
          {
            v12 = (*((_BYTE *)v4 + 34) & 4) != 0 ? 246 : 249;
            goto LABEL_34;
          }
LABEL_15:
          v12 = 246;
LABEL_34:
          JsonEventReaderBase::AddValueRaw((__int64 **)this, (__int64)a2, v12, v11, v59);
          return;
        }
        goto LABEL_112;
      }
      goto LABEL_96;
    }
    v13 = 1;
    goto LABEL_18;
  }
  if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
  {
    v15 = *((unsigned __int16 *)a2 + 25);
    v16 = v15;
  }
  else
  {
    v15 = strnlen_0((const char *)this[8], *((unsigned int *)this + 15));
    v16 = v15 + ((unsigned __int64)v15 + 1 <= *((unsigned int *)v4 + 15));
  }
  v17 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)v4, v3, v16);
  if ( v17 )
  {
    v18 = v15;
LABEL_25:
    v10 = v17;
    this = v4;
LABEL_113:
    JsonEventReaderBase::AddValueAnsi((JsonEventReaderBase *)this, v3, v18, v10);
  }
}
