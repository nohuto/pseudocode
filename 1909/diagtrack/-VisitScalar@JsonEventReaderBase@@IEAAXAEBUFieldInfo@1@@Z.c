/*
 * XREFs of ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1801FB68C
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C6730 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1801FB130 (-OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     wcsnlen_0 @ 0x18000DF57 (wcsnlen_0.c)
 *     strnlen_0 @ 0x18000DF63 (strnlen_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1801FA11C (-AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?AddValueGuid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x1801FA1D4 (-AddValueGuid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1801FA250 (-AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x1801FA2D8 (-AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x1801FA394 (-AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z @ 0x1801FA424 (-AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z.c)
 *     ?AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x1801FA4AC (-AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1801FA558 (-AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x1801FA6EC (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x1801FA750 (-ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 */

void __fastcall JsonEventReaderBase::VisitScalar(const wchar_t **this, const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned int v2; // r8d
  const struct JsonEventReaderBase::FieldInfo *v3; // rdi
  const wchar_t **v4; // rsi
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  unsigned int v9; // r9d
  unsigned int v10; // ebp
  const unsigned __int8 *v11; // rax
  const unsigned __int8 *v12; // r9
  unsigned int v13; // r9d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r14d
  unsigned int v17; // r8d
  const unsigned __int8 *v18; // rax
  unsigned int v19; // r8d
  unsigned int v20; // ebp
  unsigned int v21; // r8d
  const unsigned __int8 *v22; // rax
  int v23; // r8d
  const unsigned __int8 *v24; // rax
  int v25; // ebx
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  unsigned int v29; // r8d
  unsigned int v30; // r8d
  unsigned int v31; // r8d
  unsigned int v32; // r8d
  unsigned int v33; // r8d
  unsigned int v34; // r8d
  SYSTEMTIME *v35; // rax
  const unsigned __int8 *v36; // rax
  unsigned int v37; // ebp
  const unsigned __int8 *v38; // rax
  const wchar_t *v39; // rax
  unsigned int v40; // ebp
  unsigned int v41; // ecx
  __int64 *v42; // rax
  const wchar_t *v43; // r9
  const struct _SID *v44; // rax
  unsigned int v45; // r8d
  unsigned int v46; // r8d
  unsigned int v47; // r8d
  unsigned int v48; // r8d
  const unsigned __int8 *v49; // rax
  unsigned __int8 *v50; // rax
  const unsigned __int8 *v51; // rax
  unsigned int v52; // r8d
  unsigned int v53; // r8d
  unsigned int v54; // r8d
  unsigned int v55; // r8d
  unsigned int v56; // r8d
  unsigned int v57; // r8d
  unsigned int v58; // r8d
  unsigned int v59; // ebx
  unsigned int v60; // ebx
  const unsigned __int8 *v61; // rax
  const unsigned __int8 *v62; // rax
  const unsigned __int8 *v63; // rax
  const unsigned __int8 *v64; // rax
  __int64 v65; // [rsp+20h] [rbp-18h]

  v2 = *((unsigned __int16 *)a2 + 22);
  v3 = a2;
  v4 = this;
  if ( v2 > 0x12C )
  {
    v52 = v2 - 301;
    if ( v52 )
    {
      v53 = v52 - 1;
      if ( !v53 )
      {
        v62 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
        if ( !v62 )
          return;
        v20 = (unsigned __int16)__ROR2__(*(_WORD *)v62, 8);
        goto LABEL_30;
      }
      v54 = v53 - 1;
      if ( v54 )
      {
        v55 = v54 - 1;
        if ( !v55 )
        {
          v60 = *((_DWORD *)this + 15);
          v22 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, v60);
          v23 = v60;
LABEL_34:
          JsonEventReaderBase::AddValueWide((__int64 **)v4, v3, v23, (__int64)v22);
          return;
        }
        v56 = v55 - 1;
        if ( !v56 )
        {
          v59 = *((_DWORD *)this + 15);
          v18 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, v59);
          v19 = v59;
          goto LABEL_27;
        }
        v57 = v56 - 1;
        if ( !v57 )
        {
          v9 = 2;
          v15 = 245;
          goto LABEL_21;
        }
        v58 = v57 - 1;
        if ( v58 )
        {
          if ( v58 != 1 )
            goto LABEL_102;
          goto LABEL_104;
        }
        v10 = 1;
LABEL_116:
        v64 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, v10);
        if ( !v64 )
          return;
        v12 = v64;
        this = v4;
LABEL_118:
        v19 = v10;
        goto LABEL_119;
      }
      v61 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
      if ( !v61 )
        return;
      v10 = (unsigned __int16)__ROR2__(*(_WORD *)v61, 8);
LABEL_115:
      this = v4;
      a2 = v3;
      goto LABEL_116;
    }
LABEL_113:
    v63 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
    if ( !v63 )
      return;
    v10 = *(unsigned __int16 *)v63;
    goto LABEL_115;
  }
  if ( v2 == 300 )
  {
LABEL_92:
    v51 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
    if ( !v51 )
      return;
    v20 = *(unsigned __int16 *)v51;
    goto LABEL_30;
  }
  if ( v2 > 0xC )
  {
    if ( v2 <= 0x13 )
    {
      if ( v2 == 19 )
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
LABEL_103:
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
      v30 = v2 - 13;
      if ( !v30 )
      {
        v9 = 4;
        v15 = 249;
        goto LABEL_21;
      }
      v31 = v30 - 1;
      if ( v31 )
      {
        v32 = v31 - 1;
        if ( !v32 )
        {
          v36 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 0x10u);
          if ( v36 )
            JsonEventReaderBase::AddValueGuid((__int64 **)v4, v3, (__int64)v36);
          return;
        }
        v33 = v32 - 1;
        if ( v33 )
        {
          v34 = v33 - 1;
          if ( !v34 )
          {
            v9 = 8;
            v15 = 250;
            goto LABEL_21;
          }
          if ( v34 == 1 )
          {
            v35 = (SYSTEMTIME *)JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 0x10u);
            if ( v35 )
              JsonEventReaderBase::AddValueSystemTime((__int64 **)v4, v3, v35);
            return;
          }
          goto LABEL_102;
        }
LABEL_104:
        v9 = *((unsigned __int8 *)this + 34);
        v15 = 247 - (*((_WORD *)a2 + 23) != 9);
        goto LABEL_21;
      }
      if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
        v37 = *((unsigned __int16 *)a2 + 25);
      else
        v37 = *((_DWORD *)this + 15);
LABEL_66:
      v38 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, v37);
      if ( v38 )
        JsonEventReaderBase::AddValueHex((JsonEventReaderBase *)v4, v3, v37, v38);
      return;
    }
    v45 = v2 - 20;
    if ( !v45 )
      goto LABEL_88;
    v46 = v45 - 1;
    if ( !v46 )
      goto LABEL_87;
    v47 = v46 - 1;
    if ( v47 )
    {
      v48 = v47 - 1;
      if ( v48 )
      {
        if ( v48 != 2 )
          goto LABEL_102;
        v49 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
        if ( !v49 )
          return;
        v37 = *(unsigned __int16 *)v49;
        a2 = v3;
        this = v4;
        goto LABEL_66;
      }
      goto LABEL_113;
    }
    goto LABEL_92;
  }
  if ( v2 == 12 )
  {
    v9 = 8;
    goto LABEL_46;
  }
  if ( v2 > 6 )
  {
    v26 = v2 - 7;
    if ( !v26 )
    {
      v9 = 4;
      goto LABEL_20;
    }
    v27 = v26 - 1;
    if ( v27 )
    {
      v28 = v27 - 1;
      if ( !v28 )
      {
        v9 = 8;
        goto LABEL_20;
      }
      v29 = v28 - 1;
      if ( v29 )
      {
        if ( v29 == 1 )
        {
          v9 = 4;
LABEL_46:
          v15 = 248;
          goto LABEL_21;
        }
LABEL_102:
        v42 = (__int64 *)*this;
        v43 = L"[ERROR:InType=%u]";
        *((_DWORD *)this + 14) = 1630;
        v41 = *((unsigned __int16 *)a2 + 22);
        goto LABEL_103;
      }
LABEL_87:
      v9 = 8;
      v15 = 246;
      goto LABEL_21;
    }
LABEL_88:
    v50 = (unsigned __int8 *)JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 4u);
    if ( !v50 )
      return;
    a2 = v3;
    this = v4;
    if ( *((_WORD *)v3 + 23) == 23 )
    {
      JsonEventReaderBase::AddValueIPv4((__int64 **)v4, v3, v50);
      return;
    }
    v65 = (__int64)v50;
    v13 = 4;
    goto LABEL_17;
  }
  if ( v2 == 6 )
  {
    v24 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
    v25 = 0;
    if ( v24 )
    {
      LOBYTE(v25) = *((_WORD *)v3 + 23) != 1;
      JsonEventReaderBase::AddValueRaw((__int64 **)v4, (__int64)v3, v25 + 245, 2u, (__int64)v24);
    }
    return;
  }
  if ( !*((_WORD *)a2 + 22) )
  {
    v65 = 0LL;
    v13 = 0;
    v14 = 252;
    goto LABEL_36;
  }
  v5 = v2 - 1;
  if ( !v5 )
  {
    if ( (*((_DWORD *)a2 + 10) & 0x40000000) == 0 )
    {
      v20 = 2 * wcsnlen_0(this[8], (unsigned __int64)*((unsigned int *)this + 15) >> 1);
      v21 = v20 + (*((unsigned int *)v4 + 15) >= (unsigned __int64)v20 + 2 ? 2 : 0);
      goto LABEL_32;
    }
    v20 = 2 * *((unsigned __int16 *)a2 + 25);
LABEL_30:
    v21 = v20;
LABEL_32:
    v22 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)v4, v3, v21);
    if ( !v22 )
      return;
    v23 = v20;
    goto LABEL_34;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( !v7 )
    {
      v9 = 1;
      goto LABEL_20;
    }
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v9 = 2;
LABEL_20:
        v15 = 247;
LABEL_21:
        JsonEventReaderBase::ConsumePayloadAndAddValueRaw((JsonEventReaderBase *)this, a2, v15, v9);
        return;
      }
      goto LABEL_102;
    }
    v10 = 1;
    v11 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 1u);
    v12 = v11;
    if ( !v11 )
      return;
    this = v4;
    if ( *((_WORD *)v3 + 23) != 1 )
    {
      v65 = (__int64)v11;
      a2 = v3;
      v13 = 1;
      if ( *((_WORD *)v3 + 23) == 13 )
      {
        v14 = (*((_BYTE *)v4 + 33) & 4) != 0 ? 246 : 249;
        goto LABEL_36;
      }
LABEL_17:
      v14 = 246;
LABEL_36:
      JsonEventReaderBase::AddValueRaw((__int64 **)this, (__int64)a2, v14, v13, v65);
      return;
    }
    goto LABEL_118;
  }
  if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
  {
    v16 = *((unsigned __int16 *)a2 + 25);
    v17 = v16;
  }
  else
  {
    v16 = strnlen_0((const char *)this[8], *((unsigned int *)this + 15));
    v17 = v16 + ((unsigned __int64)v16 + 1 <= *((unsigned int *)v4 + 15));
  }
  v18 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)v4, v3, v17);
  if ( v18 )
  {
    v19 = v16;
LABEL_27:
    v12 = v18;
    this = v4;
LABEL_119:
    JsonEventReaderBase::AddValueAnsi((JsonEventReaderBase *)this, v3, v19, v12);
  }
}
